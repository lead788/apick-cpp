# apick 오버레이 포트. v1.1.2 릴리스 압축 파일의 SHA512 로 원본을 검증한다.
vcpkg_from_github(
    OUT_SOURCE_PATH SOURCE_PATH
    REPO lead788/apick-cpp
    REF "v${VERSION}"
    SHA512 8c99215eb5494119c6dd1e3b3cb52141208a3afa0f3c9457784efa4d103ba6a8a459255bb7c9a5047559a1ffd0d7b0705dffb71c0b81d8b419a17ffae0a2e007
    HEAD_REF main
)

vcpkg_cmake_configure(
    SOURCE_PATH "${SOURCE_PATH}"
    OPTIONS
        -DAPICK_BUILD_TESTS=OFF
        -DAPICK_BUILD_EXAMPLES=OFF
        -DAPICK_WITH_CURL=ON
)
vcpkg_cmake_install()
vcpkg_cmake_config_fixup(CONFIG_PATH lib/cmake/apick)

file(REMOVE_RECURSE "${CURRENT_PACKAGES_DIR}/debug/include")
vcpkg_install_copyright(FILE_LIST "${SOURCE_PATH}/LICENSE")
