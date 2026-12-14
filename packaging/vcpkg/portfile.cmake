# vcpkg 포트 초안. 정식 PR 전에 REF 의 태그와 SHA512 를 실제 값으로 채운다
# (vcpkg_from_github 에 SHA512 0 을 넣고 한 번 실행하면 실제 해시가 출력된다).
vcpkg_from_github(
    OUT_SOURCE_PATH SOURCE_PATH
    REPO lead788/apick-cpp
    REF "v${VERSION}"
    SHA512 0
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
