#ifndef LOVEBIRD_UNICODE_CHAR_HPP
#define LOVEBIRD_UNICODE_CHAR_HPP

namespace lovebird {

inline constexpr char32_t max_code_point = 0x10FFFF;
inline constexpr char32_t min_surrogate_code_point = 0xD800;
inline constexpr char32_t max_surrogate_code_point = 0xDFFF;

constexpr bool is_code_point(char32_t ch) {
    return ch <= max_code_point;
}

constexpr bool is_surrogate_code_point(char32_t ch) {
    return ch >= min_surrogate_code_point && ch <= max_surrogate_code_point;
}

/// Checks if a `char32_t` is a valid Lovebird char (a Unicode scalar value).
constexpr bool is_valid_char(char32_t ch) {
    return is_code_point(ch) && !is_surrogate_code_point(ch);
}

}  // namespace lovebird

#endif  // ifndef LOVEBIRD_UNICODE_CHAR_HPP
