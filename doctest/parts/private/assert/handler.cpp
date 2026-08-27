#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/context_state.h"
#include "doctest/parts/private/reporter.h"
#include "doctest/parts/private/assert/handler.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

void addAssert(assertType::Enum at) {
    __builtin_trap() /* STUB: not implemented */;
}

void addFailedAssert(assertType::Enum at) {
    __builtin_trap() /* STUB: not implemented */;
}

#if defined(DOCTEST_CONFIG_POSIX_SIGNALS) || defined(DOCTEST_CONFIG_WINDOWS_SEH)
void reportFatal(const std::string &message) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif // DOCTEST_CONFIG_POSIX_SIGNALS || DOCTEST_CONFIG_WINDOWS_SEH

void failed_out_of_a_testing_context(const AssertData &ad) {
    __builtin_trap() /* STUB: not implemented */;
}

bool decomp_assert(assertType::Enum at, const char *file, int line, const char *expr, const Result &result) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
