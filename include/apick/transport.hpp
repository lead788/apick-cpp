// HTTP 전송 계층 인터페이스. 기본 구현은 libcurl(APICK_WITH_CURL)이고, 시험이나 다른 HTTP 라이브러리는 이 인터페이스를 구현해 끼운다.
#pragma once

#include <map>
#include <memory>
#include <stdexcept>
#include <string>

namespace apick {

struct HttpRequest {
	std::string method;                          // "GET" 또는 "POST"
	std::string url;                             // 항상 https
	std::map<std::string, std::string> headers;  // 요청 헤더
	std::string body;
	long timeout_ms = 30000;
};

struct HttpResponse {
	int status = 0;
	std::map<std::string, std::string> headers;  // 이름은 소문자
	std::string body;
};

// 네트워크 오류나 시간 초과(HTTP 응답을 받지 못한 경우)에 던진다.
class TransportError : public std::runtime_error {
public:
	explicit TransportError(const std::string& message, bool timed_out = false)
		: std::runtime_error(message), timed_out_(timed_out) {}
	bool timed_out() const { return timed_out_; }

private:
	bool timed_out_;
};

class Transport {
public:
	virtual ~Transport() = default;
	virtual HttpResponse send(const HttpRequest& request) = 0;
};

#ifdef APICK_HAS_CURL
// libcurl 기반 기본 전송. 리다이렉트를 따라가지 않고, 인증서를 검증한다.
std::shared_ptr<Transport> make_curl_transport();
#endif

}  // namespace apick
