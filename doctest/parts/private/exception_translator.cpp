#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/exception_translator.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

DOCTEST_DEFINE_INTERFACE(IExceptionTranslator)

void registerExceptionTranslatorImpl(const IExceptionTranslator *et) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

std::vector<const IExceptionTranslator *> &getExceptionTranslators() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

String translateActiveException() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
