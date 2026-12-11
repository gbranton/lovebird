#ifndef LOVEBIRD_ASSERT_HPP
#define LOVEBIRD_ASSERT_HPP

#include "lovebird/runtime/panic.hpp"  // IWYU pragma: keep

#define LBIRD_ASSERT(EXPR)                               \
    do {                                                 \
        if (!(EXPR)) {                                   \
            lovebird::panic("assertion failed: " #EXPR); \
        }                                                \
    } while (0)

#endif  // ifndef LOVEBIRD_ASSERT_HPP
