#ifndef LOVEBIRD_RUNTIME_PANIC_HPP
#define LOVEBIRD_RUNTIME_PANIC_HPP

#include <string_view>

namespace lovebird {

using PanicHandler = void (*)(std::string_view);

/// Calls the panic handler and aborts.
[[noreturn]] void panic(std::string_view message);

/// Sets the global panic handler.
void set_panic_handler(PanicHandler);

}  // namespace lovebird

#endif  // ifndef LOVEBIRD_RUNTIME_PANIC_HPP
