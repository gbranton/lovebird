#ifndef LOVEBIRD_RUNTIME_PANIC_HPP
#define LOVEBIRD_RUNTIME_PANIC_HPP

#include <source_location>
#include <string_view>

namespace lovebird {

using PanicHandler = void (*)(std::string_view, std::source_location);

/// Calls the panic handler and aborts.
[[noreturn]] void panic(
        std::string_view message,
        std::source_location location = std::source_location::current());

/// Sets the global panic handler.
void set_panic_handler(PanicHandler);

}  // namespace lovebird

#endif  // ifndef LOVEBIRD_RUNTIME_PANIC_HPP
