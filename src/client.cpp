#include "apick/client.hpp"

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstdlib>
#include <random>

#include "json.hpp"

#ifdef _MSC_VER
#pragma warning(disable : 4996)
#endif

namespace apick {

namespace {

std::string lower(std::string s) {
	std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
	return s;
}

std::string trim(const std::string& s) {
	std::size_t a = 0, b = s.size();
	while (a < b && std::isspace(static_cast<unsigned char>(s[a]))) ++a;
	while (b > a && std::isspace(static_cast<unsigned char>(s[b - 1]))) --b;
	return s.substr(a, b - a);
}

std::string percent_encode(const std::string& in) {
	static const char* hex = "0123456789ABCDEF";
	std::string out;
	for (unsigned char c : in) {
		if (std::isalnum(c) || c == '-' || c == '_' || c == '.' || c == '~') {
			out += static_cast<char>(c);
		} else {
			out += '%';
			out += hex[c >> 4];
			out += hex[c & 15];
		}
	}
	return out;
}

std::string redact(std::string text, const std::string& key) {
	if (!key.empty()) {
		std::size_t pos = 0;
		while ((pos = text.find(key, pos)) != std::string::npos) {
			text.replace(pos, key.size(), "***");
			pos += 3;
		}
	}
	return text;
}

// 헤더 값에 줄바꿈이 들어가면 헤더 주입이 되므로 거절한다.
void require_clean(const std::string& value, const char* what) {
	if (value.find('\r') != std::string::npos || value.find('\n') != std::string::npos) {
		throw std::invalid_argument(std::string(what) + " must not contain line breaks.");
	}
}

std::string escape_quotes(const std::string& v) {
	std::string out;
	for (char c : v) {
		if (c == '"') out += "%22";
		else out += c;
	}
	return out;
}

std::string random_boundary() {
	std::random_device rd;
	static const char* hex = "0123456789abcdef";
	std::string b = "----apick";
	for (int i = 0; i < 24; ++i) b += hex[rd() & 15];
	return b;
}

std::string multipart(const std::vector<Field>& fields, const std::string& boundary) {
	std::string out;
	for (const auto& f : fields) {
		require_clean(f.name, "form field name");
		out += "--" + boundary + "\r\n";
		out += "Content-Disposition: form-data; name=\"" + escape_quotes(f.name) + "\"";
		if (!f.filename.empty()) {
			require_clean(f.filename, "file name");
			out += "; filename=\"" + escape_quotes(f.filename) + "\"\r\nContent-Type: " + (f.content_type.empty() ? "application/octet-stream" : f.content_type);
		}
		out += "\r\n\r\n" + f.value + "\r\n";
	}
	out += "--" + boundary + "--\r\n";
	return out;
}

std::string query_string(const std::vector<Field>& fields) {
	std::string out;
	for (const auto& f : fields) {
		if (!f.filename.empty()) throw std::invalid_argument("GET services cannot take file fields.");
		out += out.empty() ? "?" : "&";
		out += percent_encode(f.name) + "=" + percent_encode(f.value);
	}
	return out;
}

std::string header(const std::map<std::string, std::string>& headers, const char* name) {
	auto it = headers.find(name);
	return it == headers.end() ? std::string() : it->second;
}

std::string parse_filename(const std::string& disposition, const char* fallback) {
	auto sanitize = [](std::string v) {
		std::replace(v.begin(), v.end(), '/', '_');
		std::replace(v.begin(), v.end(), '\\', '_');
		return v;
	};
	std::size_t star = disposition.find("filename*=UTF-8''");
	if (star != std::string::npos) {
		std::size_t from = star + 17;
		std::size_t to = disposition.find(';', from);
		std::string enc = disposition.substr(from, to == std::string::npos ? std::string::npos : to - from);
		std::string dec;
		for (std::size_t i = 0; i < enc.size(); ++i) {
			if (enc[i] == '%' && i + 2 < enc.size() && std::isxdigit(static_cast<unsigned char>(enc[i + 1])) && std::isxdigit(static_cast<unsigned char>(enc[i + 2]))) {
				dec += static_cast<char>(std::strtol(enc.substr(i + 1, 2).c_str(), nullptr, 16));
				i += 2;
			} else {
				dec += enc[i];
			}
		}
		return sanitize(dec);
	}
	std::size_t plain = disposition.find("filename=");
	if (plain != std::string::npos) {
		std::size_t from = plain + 9;
		if (from < disposition.size() && disposition[from] == '"') ++from;
		std::size_t to = disposition.find_first_of("\";", from);
		return sanitize(trim(disposition.substr(from, to == std::string::npos ? std::string::npos : to - from)));
	}
	return fallback ? fallback : "";
}

bool truthy(const detail::JsonValue* v) {
	if (!v) return false;
	switch (v->type) {
		case detail::JsonValue::Type::Null: return false;
		case detail::JsonValue::Type::Bool: return v->boolean;
		case detail::JsonValue::Type::Number: return v->number != 0;
		case detail::JsonValue::Type::String: return !v->text.empty();
		default: return true;
	}
}

const detail::JsonValue* path(const detail::JsonValue& root, const char* a, const char* b = nullptr) {
	const detail::JsonValue* v = root.get(a);
	if (v && b) v = v->get(b);
	return v;
}

std::string public_error_message(const detail::JsonValue& body, const std::string& fallback) {
	const detail::JsonValue* candidates[] = {path(body, "data", "error"), path(body, "result", "error"), body.get("error"), body.get("message"), body.get("msg")};
	for (const auto* c : candidates) {
		if (c && c->is_string() && !trim(c->text).empty()) return trim(c->text);
	}
	return fallback;
}

}  // namespace

// ---------------------------------------------------------------- Body

Body Body::json(std::string text) {
	Body b;
	b.kind_ = Kind::Json;
	b.json_text_ = std::move(text);
	return b;
}

Body Body::form(std::initializer_list<std::pair<std::string, std::string>> fields) {
	Body b;
	b.kind_ = Kind::Form;
	for (const auto& f : fields) b.fields_.push_back(Field{f.first, f.second, "", ""});
	return b;
}

Body& Body::add(std::string name, std::string value) {
	if (kind_ == Kind::Json) throw std::invalid_argument("A JSON body cannot take form fields.");
	kind_ = Kind::Form;
	fields_.push_back(Field{std::move(name), std::move(value), "", ""});
	return *this;
}

Body& Body::add_file(std::string name, std::string filename, std::string content, std::string content_type) {
	if (kind_ == Kind::Json) throw std::invalid_argument("A JSON body cannot take form fields.");
	if (filename.empty()) throw std::invalid_argument("filename must not be empty.");
	kind_ = Kind::Form;
	fields_.push_back(Field{std::move(name), std::move(content), std::move(filename), std::move(content_type)});
	return *this;
}

Body& Body::idempotency_key(std::string key) {
	if (key.empty() || key.size() > 128) throw std::invalid_argument("idempotency key must be 1 to 128 characters.");
	require_clean(key, "idempotency key");
	idempotency_ = std::move(key);
	return *this;
}

// ---------------------------------------------------------------- Response

std::string Response::data() const {
	if (binary) return std::string();
	detail::JsonValue root;
	if (!detail::parse_json(body, root)) return body;
	const detail::JsonValue* data = root.get("data");
	return data ? body.substr(data->begin, data->end - data->begin) : body;
}

// ---------------------------------------------------------------- Client

Client::Client(Options options) {
	api_key_ = options.api_key;
	if (api_key_.empty()) {
		const char* env = std::getenv("APICK_API_KEY");
		if (env) api_key_ = env;
	}
	api_key_ = trim(api_key_);
	if (api_key_.empty()) throw std::invalid_argument("APICK API key is required (Options::api_key or APICK_API_KEY).");
	require_clean(api_key_, "API key");

	std::string base = options.base_url.empty() ? std::string(kDefaultBaseUrl) : options.base_url;
	if (lower(base.substr(0, 8)) != "https://") throw std::invalid_argument("base_url must be an HTTPS URL.");
	std::size_t authority_end = base.find('/', 8);
	std::string authority = base.substr(8, authority_end == std::string::npos ? std::string::npos : authority_end - 8);
	if (authority.empty() || authority.find('@') != std::string::npos) throw std::invalid_argument("base_url must be an HTTPS URL without embedded credentials.");
	while (!base.empty() && base.back() == '/') base.pop_back();
	base_url_ = base;

	if (options.timeout_ms < 0) throw std::invalid_argument("timeout_ms must not be negative.");
	timeout_ms_ = options.timeout_ms;

	transport_ = options.transport;
	if (!transport_) {
#ifdef APICK_HAS_CURL
		transport_ = make_curl_transport();
#else
		throw std::invalid_argument("No HTTP transport: build with APICK_WITH_CURL=ON or pass Options::transport.");
#endif
	}
}

Response Client::call(const std::string& service_name, const Body& body) const {
	for (const ServiceDef* s : services::kAll) {
		if (service_name == s->name) return call(*s, body);
	}
	throw std::invalid_argument("Unknown APICK service: " + service_name);
}

Response Client::call(const ServiceDef& service, const Body& body) const {
	const bool is_get = std::string(service.method) == "GET";

	HttpRequest request;
	request.method = service.method;
	std::string endpoint = service.endpoint;
	std::vector<Field> query_fields = body.fields();
	for (std::size_t open = endpoint.find('{'); open != std::string::npos; open = endpoint.find('{')) {
		const std::size_t close = endpoint.find('}', open);
		if (close == std::string::npos) break;
		const std::string name = endpoint.substr(open + 1, close - open - 1);
		std::string value;
		for (auto it = query_fields.begin(); it != query_fields.end(); ++it) {
			if (it->name == name) {
				value = it->value;
				query_fields.erase(it);
				break;
			}
		}
		const bool plain = !value.empty() && value.size() <= 128 && value.find_first_not_of("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_-") == std::string::npos;
		if (!plain) throw std::invalid_argument(name + " is required and must be a plain identifier.");
		endpoint.replace(open, close - open + 1, value);
	}
	request.url = base_url_ + endpoint;
	request.headers["Authorization"] = "Bearer " + api_key_;
	request.headers["Accept"] = service.output == OutputKind::Json ? "application/json" : "*/*";
	request.headers["User-Agent"] = std::string("apick-cpp/") + kVersion;
	if (!is_get && !body.idempotency().empty()) request.headers["X-Idempotency-Key"] = body.idempotency();

	if (is_get) {
		if (body.kind() == Body::Kind::Json) throw std::invalid_argument(std::string(service.name) + " takes query fields (Body::form).");
		request.url += query_string(query_fields);
	} else if (service.body == BodyKind::Json) {
		if (body.kind() == Body::Kind::Form) throw std::invalid_argument(std::string(service.name) + " expects a JSON body (Body::json).");
		request.headers["Content-Type"] = "application/json";
		request.body = body.kind() == Body::Kind::Json ? body.json_text() : std::string("{}");
	} else {
		if (body.kind() == Body::Kind::Json) throw std::invalid_argument(std::string(service.name) + " expects form fields (Body::form).");
		std::string boundary = random_boundary();
		request.headers["Content-Type"] = "multipart/form-data; boundary=" + boundary;
		request.body = multipart(body.fields(), boundary);
	}

	const long timeout = timeout_ms_ > 0 ? timeout_ms_ : (service.timeout_ms > 0 ? service.timeout_ms : 30000);
	request.timeout_ms = timeout;

	HttpResponse raw;
	try {
		raw = transport_->send(request);
	} catch (const TransportError& e) {
		if (e.timed_out()) throw ApiError("APICK request timed out after " + std::to_string(timeout) + " ms.", "APICK_TIMEOUT");
		throw ApiError(redact(e.what(), api_key_), "APICK_NETWORK_ERROR");
	}

	const std::string content_type = lower(header(raw.headers, "content-type"));
	const bool is_json = content_type.find("application/json") != std::string::npos || content_type.find("+json") != std::string::npos;
	const bool ok = raw.status >= 200 && raw.status < 300;

	Response response;
	response.status = raw.status;
	response.headers = raw.headers;
	response.content_type = content_type.substr(0, content_type.find(';'));

	if (service.output != OutputKind::Json && !is_json && ok) {
		response.binary = true;
		response.body = raw.body;
		response.filename = parse_filename(header(raw.headers, "content-disposition"), service.filename);
		return response;
	}

	detail::JsonValue root;
	bool parsed = !raw.body.empty() && detail::parse_json(raw.body, root);
	if (!raw.body.empty() && !parsed) {
		throw ApiError("APICK returned an unexpected response (HTTP " + std::to_string(raw.status) + ").", "APICK_INVALID_RESPONSE", raw.status);
	}

	const detail::JsonValue* api = parsed ? root.get("api") : nullptr;
	bool body_failed = parsed && (truthy(path(root, "data", "error")) || truthy(path(root, "result", "error")) || (api && api->get("success") && api->get("success")->is_false()));
	if (parsed && service.output == OutputKind::Binary && ok && !body_failed) {
		const detail::JsonValue* pdf = path(root, "data", "pdf");
		if (pdf && pdf->is_string() && pdf->text == "preparing") {
			ApiError error("APICK has accepted the job but the PDF is not ready yet.", "APICK_PDF_PREPARING", raw.status);
			error.service_code = "REGISTRY_PDF_PREPARING";
			throw error;
		}
	}
	if (!ok || body_failed || service.output == OutputKind::Binary) {
		ApiError error(parsed ? public_error_message(root, "APICK request failed.") : std::string("APICK request failed."), raw.status == 401 ? "APICK_AUTH_ERROR" : "APICK_API_ERROR", raw.status);
		if (parsed) {
			const detail::JsonValue* code = path(root, "data", "code");
			if (!(code && code->is_string() && !code->text.empty())) code = path(root, "data", "error_code");
			if (!(code && code->is_string() && !code->text.empty())) code = path(root, "result", "error_code");
			if (code && code->is_string()) error.service_code = code->text;
			const detail::JsonValue* window = path(root, "data", "maintenance_window");
			if (window && window->is_string() && !window->text.empty()) {
				Maintenance m;
				m.window = window->text;
				const detail::JsonValue* start = path(root, "data", "maintenance_start");
				const detail::JsonValue* end = path(root, "data", "maintenance_end");
				if (start && start->is_string()) m.start_at = start->text;
				if (end && end->is_string()) m.end_at = end->text;
				error.maintenance = m;
			}
		}
		const std::string retry = header(raw.headers, "retry-after");
		if (!retry.empty()) {
			long seconds = std::strtol(retry.c_str(), nullptr, 10);
			if (seconds > 0) error.retry_after = seconds;
		}
		throw error;
	}
	if (!parsed) throw ApiError("APICK returned an unexpected response (HTTP " + std::to_string(raw.status) + ").", "APICK_INVALID_RESPONSE", raw.status);

	response.body = raw.body;
	auto number = [&](const char* key) -> std::optional<double> {
		if (api) {
			const detail::JsonValue* v = api->get(key);
			if (v && v->type == detail::JsonValue::Type::Number) return v->number;
		}
		const std::string h = header(raw.headers, key);
		if (!h.empty()) {
			char* endp = nullptr;
			double d = std::strtod(h.c_str(), &endp);
			if (endp != h.c_str()) return d;
		}
		return std::nullopt;
	};
	response.cost = number("cost");
	response.duration_ms = number("ms");
	return response;
}

}  // namespace apick
