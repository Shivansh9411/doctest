#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/traversal.h"

#include "doctest/parts/private/context_state.h"

#include <algorithm>

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

DOCTEST_NOINLINE DecisionPoint &TraversalState::ensureDecisionPointAtCurrentDepth() {
    __builtin_trap() /* STUB: not implemented */;
}

void TraversalState::resetForTestCase() {
    __builtin_trap() /* STUB: not implemented */;
}

void TraversalState::resetForRun() {
    __builtin_trap() /* STUB: not implemented */;
}

bool TraversalState::advance() {
    __builtin_trap() /* STUB: not implemented */;
}

bool TraversalState::tryEnterSubcase(const SubcaseSignature &signature) {
    __builtin_trap() /* STUB: not implemented */;
}

void TraversalState::leaveSubcase() {
    __builtin_trap() /* STUB: not implemented */;
}

size_t TraversalState::unwindActiveSubcases() {
    __builtin_trap() /* STUB: not implemented */;
}

size_t TraversalState::acquireGeneratorIndex(size_t count) {
    __builtin_trap() /* STUB: not implemented */;
}

size_t acquireGeneratorDecisionIndex(size_t count) {
    __builtin_trap() /* STUB: not implemented */;
}
} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
