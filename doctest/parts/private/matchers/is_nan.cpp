#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {

DOCTEST_MSVC_SUPPRESS_WARNING_WITH_PUSH(4738)
template <typename F>
IsNaN<F>::operator bool() const {
    __builtin_trap() /* STUB: not implemented */;
}
DOCTEST_MSVC_SUPPRESS_WARNING_POP
template struct DOCTEST_INTERFACE_DEF IsNaN<float>;
template struct DOCTEST_INTERFACE_DEF IsNaN<double>;
template struct DOCTEST_INTERFACE_DEF IsNaN<long double>;

template <typename F>
String toString(IsNaN<F> in) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(IsNaN<float> in) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(IsNaN<double> in) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(IsNaN<double long> in) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
