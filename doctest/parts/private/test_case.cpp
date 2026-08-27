#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/test_case.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

std::set<TestCase> &getRegisteredTests() { __builtin_trap() /* STUB: not implemented */; }

TestCase::TestCase(
    funcType test, const char *file, unsigned line, const TestSuite &test_suite, const String &type, int template_id
) noexcept { __builtin_trap() /* STUB: not implemented */; }

TestCase::TestCase(const TestCase &other) noexcept // NOLINT(bugprone-copy-constructor-init)
    : TestCaseData() { __builtin_trap() /* STUB: not implemented */; }

DOCTEST_MSVC_SUPPRESS_WARNING_WITH_PUSH(26434)                  // hides a non-virtual function
TestCase &TestCase::operator=(const TestCase &other) noexcept { __builtin_trap() /* STUB: not implemented */; }
DOCTEST_MSVC_SUPPRESS_WARNING_POP

TestCase &TestCase::operator*(const char *in) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool TestCase::operator<(const TestCase &other) const noexcept { __builtin_trap() /* STUB: not implemented */; }

// used by the macros for registering tests
int regTest(const TestCase &tc) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
