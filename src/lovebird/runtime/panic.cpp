#include "lovebird/runtime/panic.hpp"

#include <cstdio>
#include <cstdlib>
#include <print>
#include <string_view>

namespace lovebird {

namespace {

    void handle_panic(std::string_view message) {
        std::println(stderr, "Panic: {}", message);
    }

    PanicHandler global_panic_handler = handle_panic;

}  // namespace

[[noreturn]] void panic(std::string_view message) {
    global_panic_handler(message);
    std::abort();
}

void set_panic_handler(PanicHandler handler) {
    global_panic_handler = handler;
}

}  // namespace lovebird
