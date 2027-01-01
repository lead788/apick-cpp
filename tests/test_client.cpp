// 가짜 전송으로 요청 모양과 오류 처리를 검증한다. 네트워크·libcurl 이 필요 없다.
#include <cstdlib>
#include <functional>
#include <iostream>
#include <set>

#include "apick/client.hpp"

using namespace apick;

static int g_failures = 0;
#define CHECK(cond)                                                              \
	do {                                                                         \
		if (!(cond)) {                                                           \
			std::cerr << "실패 " << __FILE__ << ":" << __LINE__ << "  " #cond "\n"; \
			++g_failures;                                                        \
		}                                                                        \
	} while (0)

struct Mock : Transport {
	HttpRequest last;
	std::function<HttpResponse(const HttpRequest&)> handler;
	HttpResponse send(const HttpRequest& request) override {
		last = request;
		return handler(request);
	}
};

static HttpResponse json_response(int status, const std::string& body, std::map<std::string, std::string> extra = {}) {
	HttpResponse r;
	r.status = status;
	r.headers["content-type"] = "application/json; charset=utf-8";
	for (auto& e : extra) r.headers[e.first] = e.second;
	r.body = body;
	return r;
}

static Client make(std::shared_ptr<Mock> mock, const std::string& key = "test-key-123") {
	Options o;
	o.api_key = key;
	o.transport = mock;
	return Client(o);
}

template <typename F>
static std::string error_code(F&& f) {
	try {
		f();
	} catch (const ApiError& e) {
		return e.code();
	} catch (...) {
		return "OTHER";
	}
	return "NONE";
}

static const ServiceDef* find_service(const std::function<bool(const ServiceDef&)>& pred) {
	for (const ServiceDef* s : services::kAll)
		if (pred(*s)) return s;
	return nullptr;
}

int main() {
	// 서비스 목록
	CHECK(services::kCount == 756);
	std::set<std::string> names;
	for (const ServiceDef* s : services::kAll) names.insert(s->name);
	CHECK(names.size() == services::kCount);

	// 생성자 검증
	{
		Options o;
		o.transport = std::make_shared<Mock>();
		bool threw = false;
#ifdef _WIN32
		_putenv_s("APICK_API_KEY", "");
#else
		unsetenv("APICK_API_KEY");
#endif
		try { Client c(o); } catch (const std::invalid_argument&) { threw = true; }
		CHECK(threw);

		o.api_key = "k";
		o.base_url = "http://apick.app";
		threw = false;
		try { Client c(o); } catch (const std::invalid_argument&) { threw = true; }
		CHECK(threw);

		o.base_url = "https://user:pw@apick.app";
		threw = false;
		try { Client c(o); } catch (const std::invalid_argument&) { threw = true; }
		CHECK(threw);
	}

	// JSON 서비스: 요청 모양과 응답 해석
	{
		auto mock = std::make_shared<Mock>();
		mock->handler = [](const HttpRequest&) {
			return json_response(200, R"({"data":{"title":"안녕","n":[1,2]},"api":{"success":true,"cost":30,"ms":123}})");
		};
		Client client = make(mock);
		Response r = client.web_scrape(Body::json(R"({"url":"https://example.com"})"));
		CHECK(mock->last.method == "POST");
		CHECK(mock->last.url == "https://apick.app/rest/web_scrape");
		CHECK(mock->last.headers.at("Authorization") == "Bearer test-key-123");
		CHECK(mock->last.headers.at("Content-Type") == "application/json");
		CHECK(mock->last.body == R"({"url":"https://example.com"})");
		CHECK(r.status == 200);
		CHECK(r.cost && *r.cost == 30);
		CHECK(r.duration_ms && *r.duration_ms == 123);
		CHECK(r.data() == R"({"title":"안녕","n":[1,2]})");

		// 본문을 주지 않으면 빈 JSON 객체
		client.web_scrape();
		CHECK(mock->last.body == "{}");
	}

	// 폼 서비스: multipart 본문
	{
		const ServiceDef* form = find_service([](const ServiceDef& s) { return s.body == BodyKind::Form && std::string(s.method) == "POST" && s.output == OutputKind::Json; });
		CHECK(form != nullptr);
		auto mock = std::make_shared<Mock>();
		mock->handler = [](const HttpRequest&) { return json_response(200, R"({"data":{},"api":{"success":true}})"); };
		Client client = make(mock);
		Body body = Body::form({{"a", "1"}, {"list[0][name]", "값"}});
		body.add_file("image", "a.png", "BYTES", "image/png");
		client.call(*form, body);
		const std::string ct = mock->last.headers.at("Content-Type");
		CHECK(ct.rfind("multipart/form-data; boundary=", 0) == 0);
		CHECK(mock->last.body.find("name=\"a\"\r\n\r\n1\r\n") != std::string::npos);
		CHECK(mock->last.body.find("name=\"list[0][name]\"\r\n\r\n값\r\n") != std::string::npos);
		CHECK(mock->last.body.find("name=\"image\"; filename=\"a.png\"\r\nContent-Type: image/png\r\n\r\nBYTES\r\n") != std::string::npos);

		// 종류가 맞지 않으면 보내지 않고 예외
		bool threw = false;
		try { client.call(*form, Body::json("{}")); } catch (const std::invalid_argument&) { threw = true; }
		CHECK(threw);
		const ServiceDef* js = find_service([](const ServiceDef& s) { return s.body == BodyKind::Json && std::string(s.method) == "POST"; });
		threw = false;
		try { client.call(*js, Body::form({{"a", "b"}})); } catch (const std::invalid_argument&) { threw = true; }
		CHECK(threw);
	}

	// GET 서비스: 쿼리 문자열
	{
		const ServiceDef* get = find_service([](const ServiceDef& s) { return std::string(s.method) == "GET" && s.output == OutputKind::Json && std::string(s.endpoint).find('{') == std::string::npos; });
		CHECK(get != nullptr);
		auto mock = std::make_shared<Mock>();
		mock->handler = [](const HttpRequest&) { return json_response(200, R"({"data":{},"api":{"success":true}})"); };
		Client client = make(mock);
		client.call(*get, Body::form({{"job_id", "a b&c"}}));
		CHECK(mock->last.method == "GET");
		CHECK(mock->last.body.empty());
		CHECK(mock->last.url.find("?job_id=a%20b%26c") != std::string::npos);
	}

	// 멱등키 헤더
	{
		const ServiceDef* idem = find_service([](const ServiceDef& s) { return s.body == BodyKind::Json && std::string(s.method) == "POST"; });
		CHECK(idem != nullptr);
		auto mock = std::make_shared<Mock>();
		mock->handler = [](const HttpRequest&) { return json_response(200, R"({"data":{},"api":{"success":true}})"); };
		Client client = make(mock);
		Body body = idem->body == BodyKind::Json ? Body::json("{}") : Body::form({{"a", "b"}});
		body.idempotency_key("job-1");
		client.call(*idem, body);
		CHECK(mock->last.headers.at("X-Idempotency-Key") == "job-1");
	}

	// 오류: HTTP 401, 본문 오류(서비스 코드·재시도 시간·점검 정보)
	{
		auto mock = std::make_shared<Mock>();
		Client client = make(mock);
		mock->handler = [](const HttpRequest&) { return json_response(401, R"({"message":"bad key"})"); };
		CHECK(error_code([&] { client.web_scrape(); }) == "APICK_AUTH_ERROR");

		mock->handler = [](const HttpRequest&) {
			return json_response(200, R"({"data":{"error":"대상 없음","error_code":"NOT_FOUND","maintenance_window":"03:00-05:00","maintenance_start":"03:00","maintenance_end":"05:00"},"api":{"success":false}})", {{"retry-after", "7"}});
		};
		try {
			client.web_scrape();
			CHECK(false);
		} catch (const ApiError& e) {
			CHECK(e.code() == "APICK_API_ERROR");
			CHECK(std::string(e.what()) == "대상 없음");
			CHECK(e.service_code == "NOT_FOUND");
			CHECK(e.retry_after == 7);
			CHECK(e.maintenance && e.maintenance->window == "03:00-05:00" && e.maintenance->end_at == "05:00");
		}

		mock->handler = [](const HttpRequest&) { return json_response(200, R"({"data":{},"api":{"success":false}})"); };
		CHECK(error_code([&] { client.web_scrape(); }) == "APICK_API_ERROR");

		mock->handler = [](const HttpRequest&) { return json_response(200, "not json"); };
		CHECK(error_code([&] { client.web_scrape(); }) == "APICK_INVALID_RESPONSE");
	}

	// 네트워크 오류·시간 초과, 오류 문구에서 키 가림
	{
		auto mock = std::make_shared<Mock>();
		Client client = make(mock, "SECRET-KEY-XYZ");
		mock->handler = [](const HttpRequest&) -> HttpResponse { throw TransportError("connect failed for SECRET-KEY-XYZ"); };
		try {
			client.web_scrape();
			CHECK(false);
		} catch (const ApiError& e) {
			CHECK(e.code() == "APICK_NETWORK_ERROR");
			CHECK(std::string(e.what()).find("SECRET-KEY-XYZ") == std::string::npos);
		}
		mock->handler = [](const HttpRequest&) -> HttpResponse { throw TransportError("slow", true); };
		CHECK(error_code([&] { client.web_scrape(); }) == "APICK_TIMEOUT");
	}

	// 바이너리 응답
	{
		const ServiceDef* bin = find_service([](const ServiceDef& s) { return s.output == OutputKind::Binary && std::string(s.method) == "POST"; });
		CHECK(bin != nullptr);
		auto mock = std::make_shared<Mock>();
		Client client = make(mock);
		Body body = bin->body == BodyKind::Json ? Body::json("{}") : Body::form({{"a", "b"}});
		mock->handler = [](const HttpRequest&) {
			HttpResponse r;
			r.status = 200;
			r.headers["content-type"] = "application/pdf";
			r.headers["content-disposition"] = "attachment; filename*=UTF-8''%ED%8C%8C%EC%9D%BC.pdf";
			r.body = "%PDF-1.4";
			return r;
		};
		Response r = client.call(*bin, body);
		CHECK(r.binary);
		CHECK(r.body == "%PDF-1.4");
		CHECK(r.filename == "파일.pdf");
		CHECK(r.content_type == "application/pdf");

		mock->handler = [](const HttpRequest&) { return json_response(200, R"({"data":{"pdf":"preparing","job_id":"j1"},"api":{"success":true}})"); };
		try {
			client.call(*bin, body);
			CHECK(false);
		} catch (const ApiError& e) {
			CHECK(e.code() == "APICK_PDF_PREPARING");
			CHECK(e.service_code == "REGISTRY_PDF_PREPARING");
		}
	}

	// 이름으로 호출, 모르는 이름
	{
		auto mock = std::make_shared<Mock>();
		mock->handler = [](const HttpRequest&) { return json_response(200, R"({"data":{"ok":true},"api":{"success":true}})"); };
		Client client = make(mock);
		CHECK(client.call("webScrape", Body::json("{}")).data() == R"({"ok":true})");
		bool threw = false;
		try { client.call("noSuchService"); } catch (const std::invalid_argument&) { threw = true; }
		CHECK(threw);
	}

	if (g_failures) {
		std::cerr << g_failures << "건 실패\n";
		return 1;
	}
	std::cout << "모든 시험 통과\n";
	return 0;
}
