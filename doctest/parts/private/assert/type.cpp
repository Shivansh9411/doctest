#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/exceptions.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {

const char *assertString(assertType::Enum at) {
    __builtin_trap() /* STUB: not implemented */;
}

const char *failureString(assertType::Enum at) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
