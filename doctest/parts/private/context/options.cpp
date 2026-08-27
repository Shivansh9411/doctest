#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/context_state.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {

const ContextOptions *getContextOptions() {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
