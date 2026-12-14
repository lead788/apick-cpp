// 환경변수 APICK_API_KEY 에 키를 넣고 실행한다: ./web_scrape https://example.com
#include <iostream>

#include "apick/client.hpp"

int main(int argc, char** argv) {
	try {
		apick::Client client{apick::Options{}};
		std::string url = argc > 1 ? argv[1] : "https://example.com";
		apick::Response response = client.web_scrape(apick::Body::json("{\"url\":\"" + url + "\"}"));
		std::cout << response.data() << "\n";
		if (response.cost) std::cout << "cost: " << *response.cost << "P\n";
	} catch (const apick::ApiError& e) {
		std::cerr << e.code() << " (HTTP " << e.status() << "): " << e.what() << "\n";
		return 1;
	}
	return 0;
}
