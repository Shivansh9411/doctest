#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {

Approx::Approx(double value)
    : m_epsilon(static_cast<double>(std::numeric_limits<float>::epsilon()) * 100), m_scale(1.0), m_value(value) {
    __builtin_trap() /* STUB: not implemented */;
}

Approx Approx::operator()(double value) const {
    __builtin_trap() /* STUB: not implemented */;
}

Approx &Approx::epsilon(double newEpsilon) {
    __builtin_trap() /* STUB: not implemented */;
}
Approx &Approx::scale(double newScale) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator==(double lhs, const Approx &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator==(const Approx &lhs, double rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator!=(double lhs, const Approx &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator!=(const Approx &lhs, double rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator<=(double lhs, const Approx &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator<=(const Approx &lhs, double rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator>=(double lhs, const Approx &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator>=(const Approx &lhs, double rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator<(double lhs, const Approx &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator<(const Approx &lhs, double rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator>(double lhs, const Approx &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator>(const Approx &lhs, double rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(const Approx &in) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
