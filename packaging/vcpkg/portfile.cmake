# apick 오버레이 포트. v1.0.1 릴리스 압축 파일의 SHA512 로 원본을 검증한다.
vcpkg_from_github(
    OUT_SOURCE_PATH SOURCE_PATH
    REPO lead788/apick-cpp
    REF "v${VERSION}"
    SHA512 e3a7c40b40478ac00de45a23ab6345d9cbe78bbbca6a92cde51cc0445b7f6f79e265ef66947aa115da75459f929b04d4c636b41b95be93e371d68fd031378d2c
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
