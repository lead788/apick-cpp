# apick 오버레이 포트. v1.1.2 릴리스 압축 파일의 SHA512 로 원본을 검증한다.
vcpkg_from_github(
    OUT_SOURCE_PATH SOURCE_PATH
    REPO lead788/apick-cpp
    REF "v${VERSION}"
    SHA512 eaea914412b9324c5815885b7c019a36f9c350615c60de40b36867cba9320de394e152829303fff01004483a6e7d1a99eeef1477bdfab10da88974cb02f5694d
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
