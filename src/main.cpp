#include <fmt/core.h>
#include <spdlog/spdlog.h>

int main() {
    spdlog::info("pilot cpp conan fixture");
    fmt::print("hello {}\n", "conan");
    return 0;
}
