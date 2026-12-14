// libcurl 기반 전송. 리다이렉트를 따라가지 않고 인증서를 검증한다.
#include <curl/curl.h>

#include <algorithm>
#include <cctype>
#include <mutex>

#include "apick/transport.hpp"

namespace apick {

namespace {

std::once_flag g_curl_once;

size_t write_body(char* data, size_t size, size_t count, void* user) {
	static_cast<std::string*>(user)->append(data, size * count);
	return size * count;
}

size_t write_header(char* data, size_t size, size_t count, void* user) {
	std::string line(data, size * count);
	auto* headers = static_cast<std::map<std::string, std::string>*>(user);
	std::size_t colon = line.find(':');
	if (colon != std::string::npos) {
		std::string name = line.substr(0, colon);
		std::transform(name.begin(), name.end(), name.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
		std::string value = line.substr(colon + 1);
		while (!value.empty() && (value.front() == ' ' || value.front() == '\t')) value.erase(value.begin());
		while (!value.empty() && (value.back() == '\r' || value.back() == '\n' || value.back() == ' ')) value.pop_back();
		(*headers)[name] = value;
	}
	return size * count;
}

class CurlTransport : public Transport {
public:
	CurlTransport() { std::call_once(g_curl_once, [] { curl_global_init(CURL_GLOBAL_DEFAULT); }); }

	HttpResponse send(const HttpRequest& request) override {
		CURL* curl = curl_easy_init();
		if (!curl) throw TransportError("Failed to initialize libcurl.");
		HttpResponse response;
		curl_slist* list = nullptr;
		for (const auto& h : request.headers) list = curl_slist_append(list, (h.first + ": " + h.second).c_str());

		curl_easy_setopt(curl, CURLOPT_URL, request.url.c_str());
		curl_easy_setopt(curl, CURLOPT_HTTPHEADER, list);
		curl_easy_setopt(curl, CURLOPT_TIMEOUT_MS, request.timeout_ms);
		curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 0L);
		curl_easy_setopt(curl, CURLOPT_PROTOCOLS_STR, "https");
		curl_easy_setopt(curl, CURLOPT_SSL_VERIFYPEER, 1L);
		curl_easy_setopt(curl, CURLOPT_SSL_VERIFYHOST, 2L);
		curl_easy_setopt(curl, CURLOPT_NOSIGNAL, 1L);
		curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, write_body);
		curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response.body);
		curl_easy_setopt(curl, CURLOPT_HEADERFUNCTION, write_header);
		curl_easy_setopt(curl, CURLOPT_HEADERDATA, &response.headers);
		if (request.method == "POST") {
			curl_easy_setopt(curl, CURLOPT_POST, 1L);
			curl_easy_setopt(curl, CURLOPT_POSTFIELDS, request.body.data());
			curl_easy_setopt(curl, CURLOPT_POSTFIELDSIZE_LARGE, static_cast<curl_off_t>(request.body.size()));
		} else {
			curl_easy_setopt(curl, CURLOPT_HTTPGET, 1L);
		}

		CURLcode code = curl_easy_perform(curl);
		long status = 0;
		curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &status);
		curl_slist_free_all(list);
		std::string message = curl_easy_strerror(code);
		curl_easy_cleanup(curl);
		if (code == CURLE_OPERATION_TIMEDOUT) throw TransportError(message, true);
		if (code != CURLE_OK) throw TransportError(message);
		response.status = static_cast<int>(status);
		return response;
	}
};

}  // namespace

std::shared_ptr<Transport> make_curl_transport() { return std::make_shared<CurlTransport>(); }

}  // namespace apick
