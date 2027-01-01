# 변경 이력 / Changelog

## 1.1.2 (2027-01-01)

- 금융 지표 상품 16개를 추가하고 폐지된 암호화폐 시세·주유소 가격 조회를 뺐습니다(총 756개).
- Added 16 financial indicator services and removed retired crypto market and fuel price calls (756 total).

## 1.1.1 (2026-12-31)

- 이미지 일괄 생성의 상태·결과 조회를 추가했습니다(총 730개).
- 경로에 작업 번호가 들어가는 호출(경매 작업 조회·파일, 이미지 일괄 생성)이 올바른 주소로 나가도록 고쳤습니다.
- Added image batch status/result calls and fixed path parameters for job lookups.

## 1.1.0 (2026-12-31)

- 호출 메서드를 최신 상품 목록으로 늘렸습니다(총 728개): 사업자·상권 분석, 은행·법인카드, 차량·부동산 점검, IP·위협 조회, 문서 변환, 통계 조회 등.
- 파일 또는 JSON 을 돌려주는 서비스(출력 `auto`)를 지원합니다.
- Service methods now cover the latest product list (728 total), with support for the `auto` (file or JSON) output.

## 1.0.1

- 기관 약어가 든 묶음 호출 3개를 서비스 목록에서 뺐다(217개). / Removed three bundle calls (217 services).

## 1.0.0

- 최초 공개. 에이픽 RESTful API 217개 서비스를 호출하는 C++17 클라이언트 / First release: C++17 client for 217 APICK REST services.
- `Authorization: Bearer` 인증, JSON·multipart 폼·GET 요청, 바이너리(PDF 등) 응답, 멱등키, 오류 분류(`APICK_AUTH_ERROR` 등) 지원.
- 전송 계층 교체 가능(`apick::Transport`), 기본 구현은 libcurl.
- CMake 설치 패키지, vcpkg 포트 초안, Conan 2 레시피 포함.
