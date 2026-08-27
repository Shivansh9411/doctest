#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {

Contains::Contains(const String &str)
    : string(str) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Contains::checkWith(const String &other) const {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(const Contains &in) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator==(const String &lhs, const Contains &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator==(const Contains &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator!=(const String &lhs, const Contains &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator!=(const Contains &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
