#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/reporter.h"
#include "doctest/parts/private/exception_translator.h"
#include "doctest/parts/private/assert/handler.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

Result::Result(bool passed, const String &decomposition)
    : m_passed(passed), m_decomp(decomposition) {
    __builtin_trap() /* STUB: not implemented */;
}

ResultBuilder::ResultBuilder(
    assertType::Enum at,
    const char *file,
    int line,
    const char *expr,
    const char *exception_type,
    const String &exception_string
)
    : AssertData(at, file, line, expr, exception_type, exception_string) {
    __builtin_trap() /* STUB: not implemented */;
} // NOLINT(clang-analyzer-cplusplus.NewDeleteLeaks)

ResultBuilder::ResultBuilder(
    assertType::Enum at,
    const char *file,
    int line,
    const char *expr,
    const char *exception_type,
    const Contains &exception_string
)
    : AssertData(at, file, line, expr, exception_type, exception_string) {
    __builtin_trap() /* STUB: not implemented */;
}

void ResultBuilder::setResult(const Result &res) {
    __builtin_trap() /* STUB: not implemented */;
}

void ResultBuilder::translateException() {
    __builtin_trap() /* STUB: not implemented */;
}

bool ResultBuilder::log() {
    __builtin_trap() /* STUB: not implemented */;
}

void ResultBuilder::react() const {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
