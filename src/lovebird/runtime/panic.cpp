#include "lovebird/runtime/panic.hpp"

#include <cstdio>
#include <cstdlib>
#include <print>
#include <source_location>
#include <string_view>

namespace lovebird {

namespace {

    void handle_panic(std::string_view message, std::source_location location) {
        std::println(
                stderr,
                "Panic at {}:{}:{}: {}",
                location.file_name(),
                location.line(),
                location.column(),
                message);
    }

    PanicHandler global_panic_handler = handle_panic;

}  // namespace

[[noreturn]] void panic(
        std::string_view message, std::source_location location) {
    global_panic_handler(message, location);
    std::abort();
}

void set_panic_handler(PanicHandler handler) {
    global_panic_handler = handler;
}

}  // namespace lovebird
