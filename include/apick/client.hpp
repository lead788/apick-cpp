// 에이픽 RESTful API 클라이언트. 키는 Options::api_key 또는 환경변수 APICK_API_KEY 로 받는다.
#pragma once

#include <initializer_list>
#include <map>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

#include "apick/services.hpp"
#include "apick/transport.hpp"

namespace apick {

constexpr const char* kVersion = "1.0.1";
constexpr const char* kDefaultBaseUrl = "https://apick.app";

// 요청 본문. JSON 서비스에는 Body::json(), 폼 서비스에는 Body::form() 을 쓴다.
struct Field {
	std::string name;
	std::string value;         // 파일이면 파일 내용
	std::string filename;      // 비어 있지 않으면 파일 필드
	std::string content_type;  // 파일의 Content-Type
};

class Body {
public:
	enum class Kind { None, Json, Form };

	Body() = default;
	static Body json(std::string text);
	static Body form(std::initializer_list<std::pair<std::string, std::string>> fields);

	// 폼 필드 하나를 더한다. 중첩 값은 "list[0][name]" 처럼 이름에 대괄호 경로를 쓴다.
	Body& add(std::string name, std::string value);
	// 파일 필드를 더한다(이미지·PDF 등).
	Body& add_file(std::string name, std::string filename, std::string content, std::string content_type = "application/octet-stream");
	// 접수형 서비스에서 같은 작업을 다시 접수하지 않게 하는 멱등키(최대 128자).
	Body& idempotency_key(std::string key);

	Kind kind() const { return kind_; }
	const std::string& json_text() const { return json_text_; }
	const std::vector<Field>& fields() const { return fields_; }
	const std::string& idempotency() const { return idempotency_; }

private:
	Kind kind_ = Kind::None;
	std::string json_text_;
	std::vector<Field> fields_;
	std::string idempotency_;
};

struct Response {
	int status = 0;
	std::string content_type;
	std::string filename;  // 바이너리 응답의 파일 이름
	bool binary = false;
	std::string body;      // JSON 응답이면 원문 JSON, 바이너리면 파일 바이트
	std::map<std::string, std::string> headers;
	std::optional<double> cost;         // 청구 포인트
	std::optional<double> duration_ms;  // 처리 시간

	// JSON 응답의 "data" 값 원문(없으면 전체 본문). 바이너리면 빈 문자열.
	std::string data() const;
};

struct Maintenance {
	std::string window;
	std::string start_at;
	std::string end_at;
};

// 모든 실패는 이 예외로 나온다. 메시지에는 키가 들어가지 않는다.
class ApiError : public std::runtime_error {
public:
	ApiError(std::string message, std::string code, int status = 0)
		: std::runtime_error(std::move(message)), code_(std::move(code)), status_(status) {}

	// APICK_AUTH_ERROR, APICK_API_ERROR, APICK_TIMEOUT, APICK_NETWORK_ERROR, APICK_INVALID_RESPONSE
	const std::string& code() const { return code_; }
	int status() const { return status_; }
	// 서비스가 준 오류 코드(없으면 빈 문자열), Retry-After 초(없으면 0), 점검 시간대 정보
	std::string service_code;
	long retry_after = 0;
	std::optional<Maintenance> maintenance;

private:
	std::string code_;
	int status_;
};

struct Options {
	std::string api_key;
	std::string base_url = kDefaultBaseUrl;
	long timeout_ms = 0;                  // 0 이면 서비스별 기본값
	std::shared_ptr<Transport> transport;  // 비우면 libcurl 전송을 쓴다
};

class Client {
public:
	// api_key 가 비어 있으면 환경변수 APICK_API_KEY 를 읽는다. 키가 없거나 base_url 이 https 가 아니면 std::invalid_argument.
	explicit Client(Options options);

	Response call(const ServiceDef& service, const Body& body = Body()) const;
	// 서비스 이름(camelCase, 예 "webScrape")으로 호출한다. 모르는 이름이면 std::invalid_argument.
	Response call(const std::string& service_name, const Body& body = Body()) const;

	// 서비스별 메서드(자동 생성)
#include "apick/methods.inc"

private:
	std::string api_key_;
	std::string base_url_;
	long timeout_ms_;
	std::shared_ptr<Transport> transport_;
};

}  // namespace apick
