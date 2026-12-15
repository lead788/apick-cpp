from conan import ConanFile
from conan.tools.cmake import CMake, CMakeToolchain, CMakeDeps, cmake_layout
from conan.tools.files import copy
import os


class ApickConan(ConanFile):
    name = "apick"
    version = "1.0.1"
    license = "MIT"
    url = "https://github.com/lead788/apick-cpp"
    homepage = "https://apick.app"
    description = "APICK Korean data and AI REST API client for C++17"
    topics = ("apick", "rest", "api", "client", "korea", "ocr", "web-scraping")
    settings = "os", "compiler", "build_type", "arch"
    options = {"shared": [True, False], "fPIC": [True, False], "with_curl": [True, False]}
    default_options = {"shared": False, "fPIC": True, "with_curl": True}
    exports_sources = "CMakeLists.txt", "include/*", "src/*", "cmake/*", "LICENSE"

    def config_options(self):
        if self.settings.os == "Windows":
            del self.options.fPIC

    def requirements(self):
        if self.options.with_curl:
            self.requires("libcurl/[>=8.0 <9]")

    def layout(self):
        cmake_layout(self)

    def generate(self):
        tc = CMakeToolchain(self)
        tc.variables["APICK_BUILD_TESTS"] = False
        tc.variables["APICK_BUILD_EXAMPLES"] = False
        tc.variables["APICK_WITH_CURL"] = bool(self.options.with_curl)
        tc.generate()
        CMakeDeps(self).generate()

    def build(self):
        cmake = CMake(self)
        cmake.configure()
        cmake.build()

    def package(self):
        copy(self, "LICENSE", self.source_folder, os.path.join(self.package_folder, "licenses"))
        CMake(self).install()

    def package_info(self):
        self.cpp_info.libs = ["apick"]
        self.cpp_info.set_property("cmake_file_name", "apick")
        self.cpp_info.set_property("cmake_target_name", "apick::apick")
        if self.options.with_curl:
            self.cpp_info.defines.append("APICK_HAS_CURL=1")
