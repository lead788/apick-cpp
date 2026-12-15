# 변경 이력 / Changelog

## 1.0.1

- 기관 약어가 든 묶음 호출 3개를 서비스 목록에서 뺐다(217개). / Removed three bundle calls (217 services).

## 1.0.0

- 최초 공개. 에이픽 RESTful API 217개 서비스를 호출하는 C++17 클라이언트 / First release: C++17 client for 217 APICK REST services.
- `Authorization: Bearer` 인증, JSON·multipart 폼·GET 요청, 바이너리(PDF 등) 응답, 멱등키, 오류 분류(`APICK_AUTH_ERROR` 등) 지원.
- 전송 계층 교체 가능(`apick::Transport`), 기본 구현은 libcurl.
- CMake 설치 패키지, vcpkg 포트 초안, Conan 2 레시피 포함.
