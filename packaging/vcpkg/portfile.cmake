# apick 오버레이 포트. v1.1.0 릴리스 압축 파일의 SHA512 로 원본을 검증한다.
vcpkg_from_github(
    OUT_SOURCE_PATH SOURCE_PATH
    REPO lead788/apick-cpp
    REF "v${VERSION}"
    SHA512 171604d58cbd24192364f5458b3b7e2f6fe7c9a7c05790ceeeff3be6f8c4d2e52fc2c691f6296f9277f7ca6d1e7019c3b91c55829b88b14c783cda6e2d5ed0ae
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
