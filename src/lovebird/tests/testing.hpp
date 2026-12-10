#ifndef LOVEBIRD_TESTS_TESTING_HPP
#define LOVEBIRD_TESTS_TESTING_HPP

#include <functional>
#include <initializer_list>
#include <tuple>
#include <type_traits>

#include <gtest/gtest.h>

namespace lovebird {

/// Trait to extract test arguments as a tuple type.
template <typename F>
struct TestFunctionTraits {
    using Wrapper = decltype(std::function(F()));
    using ArgTuple = TestFunctionTraits<Wrapper>::ArgTuple;
};

template <typename R, typename... Args>
struct TestFunctionTraits<std::function<R(Args...)>> {
    using ArgTuple = std::tuple<std::decay_t<Args>...>;
};

template <typename F>
using TestCase = TestFunctionTraits<F>::ArgTuple;

template <typename F>
using TestCaseList = std::initializer_list<TestCase<F>>;

template <typename F>
void run_test_case(F test_func, TestCase<F> test_case) {
    SCOPED_TRACE("Test case: " + testing::PrintToString(test_case));
    std::apply(test_func, test_case);
}

/// Runs a test function on each test case (table-driven testing).
template <typename F>
void run_test_cases(F test_func, TestCaseList<F> test_cases) {
    for (const auto& test_case : test_cases) {
        run_test_case(test_func, test_case);
    }
}

}  // namespace lovebird

#endif  // ifndef LOVEBIRD_TESTS_TESTING_HPP
