#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/context_state.h"
#include "doctest/parts/private/assert/handler.h"
#include "doctest/parts/private/reporter.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

MessageBuilder::MessageBuilder(const char *file, int line, assertType::Enum severity) {
    __builtin_trap() /* STUB: not implemented */;
}

MessageBuilder::~MessageBuilder() noexcept(false) {
    if (!logged)
        tlssPop();
}

bool MessageBuilder::log() {
    __builtin_trap() /* STUB: not implemented */;
}

void MessageBuilder::react() {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
