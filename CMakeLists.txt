cmake_minimum_required(VERSION 3.16)
project(apick VERSION 1.0.1 LANGUAGES CXX DESCRIPTION "APICK Korean data and AI REST API client for C++")

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(APICK_WITH_CURL "libcurl 기반 기본 HTTP 전송을 포함한다" ON)
option(APICK_BUILD_TESTS "시험을 빌드한다" ${PROJECT_IS_TOP_LEVEL})
option(APICK_BUILD_EXAMPLES "예제를 빌드한다" OFF)

add_library(apick src/client.cpp src/json.cpp)
add_library(apick::apick ALIAS apick)
target_include_directories(apick
	PUBLIC $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include> $<INSTALL_INTERFACE:include>
	PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_features(apick PUBLIC cxx_std_17)

if(APICK_WITH_CURL)
	find_package(CURL QUIET)
	if(CURL_FOUND)
		target_sources(apick PRIVATE src/curl_transport.cpp)
		target_compile_definitions(apick PUBLIC APICK_HAS_CURL=1)
		target_link_libraries(apick PRIVATE CURL::libcurl)
	else()
		message(WARNING "libcurl 을 찾지 못해 기본 HTTP 전송 없이 빌드합니다. apick::Options::transport 로 전송을 직접 넣어야 합니다.")
	endif()
endif()

if(APICK_BUILD_TESTS)
	enable_testing()
	add_executable(apick_tests tests/test_client.cpp)
	target_link_libraries(apick_tests PRIVATE apick)
	add_test(NAME apick_tests COMMAND apick_tests)
endif()

if(APICK_BUILD_EXAMPLES AND APICK_WITH_CURL AND CURL_FOUND)
	add_executable(web_scrape examples/web_scrape.cpp)
	target_link_libraries(web_scrape PRIVATE apick)
endif()

include(GNUInstallDirs)
include(CMakePackageConfigHelpers)
install(TARGETS apick EXPORT apickTargets
	ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
	LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
	RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})
install(DIRECTORY include/apick DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(EXPORT apickTargets FILE apickTargets.cmake NAMESPACE apick:: DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/apick)
configure_package_config_file(cmake/apickConfig.cmake.in ${CMAKE_CURRENT_BINARY_DIR}/apickConfig.cmake INSTALL_DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/apick)
write_basic_package_version_file(${CMAKE_CURRENT_BINARY_DIR}/apickConfigVersion.cmake VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
install(FILES ${CMAKE_CURRENT_BINARY_DIR}/apickConfig.cmake ${CMAKE_CURRENT_BINARY_DIR}/apickConfigVersion.cmake DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/apick)
