# apick-cpp

에이픽(APICK) RESTful API를 C++17에서 호출하는 클라이언트입니다. 사업자·부동산·웹 데이터·문서 변환·OCR 등 217개 서비스를 메서드 호출로 쓸 수 있습니다.

A C++17 client for the [APICK](https://apick.app) REST API: 217 services for Korean business, real-estate, web data, document and OCR use cases.

- 인증키는 [apick.app](https://apick.app) 에서 발급합니다. / Get an API key at apick.app.
- 서비스 목록과 요청·응답 필드는 [개발가이드](https://apick.app/dev_guide)를 보세요. / See the developer guide for fields.

## 설치 / Install

### CMake (FetchContent)

```cmake
include(FetchContent)
FetchContent_Declare(apick GIT_REPOSITORY https://github.com/lead788/apick-cpp.git GIT_TAG v1.0.1)
FetchContent_MakeAvailable(apick)
target_link_libraries(app PRIVATE apick::apick)
```

### 설치 후 find_package

```sh
cmake -S . -B build && cmake --build build && cmake --install build --prefix /usr/local
```

```cmake
find_package(apick CONFIG REQUIRED)
target_link_libraries(app PRIVATE apick::apick)
```

### vcpkg (오버레이 포트)

아직 vcpkg 공식 레지스트리에는 없습니다. 이 저장소의 `packaging/vcpkg` 를 오버레이 포트로 쓰면 됩니다. / Not in the official vcpkg registry yet; use the overlay port in this repo.

```sh
git clone https://github.com/lead788/apick-cpp.git
vcpkg install apick --overlay-ports=apick-cpp/packaging/vcpkg
```

매니페스트 모드에서는 `vcpkg-configuration.json` 의 `"overlay-ports": ["apick-cpp/packaging/vcpkg"]` 로 같은 경로를 지정하세요. 설치 후에는 위 `find_package(apick CONFIG REQUIRED)` 로 연결합니다. 포트는 `v1.0.1` 릴리스 압축 파일의 SHA512 로 검증합니다. / The port verifies the v1.0.1 release archive by SHA512.

### Conan

`packaging/conan` 에 Conan 2 레시피 초안이 있습니다. 공식 Conan Center 에는 아직 없고, 이 레시피는 아직 직접 빌드해 확인하지 않았으니 참고용으로만 쓰세요. / A Conan 2 recipe draft is in `packaging/conan`; it is not on Conan Center and has not been build-tested yet.

요구 사항: C++17, CMake 3.16+, libcurl(기본 HTTP 전송). libcurl 없이 쓰려면 `-DAPICK_WITH_CURL=OFF` 로 빌드하고 `apick::Transport` 를 직접 구현해 넘깁니다.

## 사용 / Usage

```cpp
#include <iostream>
#include "apick/client.hpp"

int main() {
    apick::Options options;
    options.api_key = "YOUR_API_KEY";   // 비우면 환경변수 APICK_API_KEY 를 읽습니다.
    apick::Client client(options);

    try {
        // JSON 서비스: Body::json
        auto page = client.web_scrape(apick::Body::json(R"({"url":"https://example.com"})"));
        std::cout << page.data() << "\n";
        if (page.cost) std::cout << "cost: " << *page.cost << "P\n";

        // 폼 서비스: Body::form (파일은 add_file)
        apick::Body form = apick::Body::form({{"keyword", "서울시청"}});
        auto address = client.search_address(form);
        std::cout << address.data() << "\n";
    } catch (const apick::ApiError& e) {
        std::cerr << e.code() << " (HTTP " << e.status() << "): " << e.what() << "\n";
        if (e.retry_after > 0) std::cerr << "retry after " << e.retry_after << "s\n";
    }
}
```

- 서비스 메서드 이름은 snake_case 입니다(`web_scrape`, `search_address`). 전체 목록은 `include/apick/methods.inc`, 서비스 정의는 `include/apick/services.hpp` 에 있습니다.
- 이름 문자열로도 호출할 수 있습니다: `client.call("webScrape", body)`.
- 서비스가 JSON 본문인지 폼 본문인지는 `ServiceDef::body` 로 알 수 있고, 잘못된 종류를 넘기면 요청을 보내기 전에 `std::invalid_argument` 가 납니다.
- 접수형 서비스는 `Body::idempotency_key("작업-1")` 로 같은 작업의 중복 접수를 막습니다.
- PDF·이미지 같은 바이너리 응답은 `response.binary == true`, 본문은 `response.body`, 파일 이름은 `response.filename` 입니다.

## 오류 / Errors

모든 실패는 `apick::ApiError` 입니다. 메시지에는 키가 들어가지 않습니다.

| `code()` | 의미 |
|---|---|
| `APICK_AUTH_ERROR` | 인증키가 잘못되었거나 권한이 없음 (HTTP 401) |
| `APICK_API_ERROR` | 서비스가 오류를 돌려줌. `service_code`·`retry_after`·`maintenance` 참고 |
| `APICK_TIMEOUT` | 시간 초과 (`Options::timeout_ms`, 기본은 서비스별 값) |
| `APICK_NETWORK_ERROR` | 연결 실패 |
| `APICK_INVALID_RESPONSE` | JSON이 아닌 응답 |
| `APICK_PDF_PREPARING` | 접수는 됐지만 PDF가 아직 준비 중 — 잠시 뒤 다시 조회 |

## FAQ

**키는 어디에 보관하나요?** 코드에 넣지 말고 환경변수 `APICK_API_KEY` 를 쓰세요. `base_url` 은 HTTPS 만 허용하고, 리다이렉트는 따라가지 않습니다.

**libcurl 말고 다른 HTTP 라이브러리를 쓰고 싶어요.** `apick::Transport::send` 를 구현해 `Options::transport` 에 넘기면 됩니다. 시험에서도 같은 방식으로 가짜 전송을 넣습니다(`tests/test_client.cpp`).

**서비스가 추가되면?** `data/services.json` 을 갱신하고 `node tools/generate.js` 를 실행하면 헤더가 다시 만들어집니다.

## 라이선스 / License

MIT
