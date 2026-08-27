#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/timer.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

#ifdef DOCTEST_CONFIG_GETCURRENTTICKS
ticks_t getCurrentTicks() {
    return DOCTEST_CONFIG_GETCURRENTTICKS();
}
#elif defined(DOCTEST_PLATFORM_WINDOWS)
ticks_t getCurrentTicks() {
    static LARGE_INTEGER hz = {{0}}, hzo = {{0}};
    if (!hz.QuadPart) {
        QueryPerformanceFrequency(&hz);
        QueryPerformanceCounter(&hzo);
    }
    LARGE_INTEGER t;
    QueryPerformanceCounter(&t);
    return ((t.QuadPart - hzo.QuadPart) * LONGLONG(1000000)) / hz.QuadPart;
}
#else  // DOCTEST_PLATFORM_WINDOWS
ticks_t getCurrentTicks() {
    __builtin_trap() /* STUB: not implemented */;
}
#endif // DOCTEST_PLATFORM_WINDOWS

void Timer::start() {
    __builtin_trap() /* STUB: not implemented */;
}

unsigned int Timer::getElapsedMicroseconds() const {
    __builtin_trap() /* STUB: not implemented */;
}

// unsigned int Timer::getElapsedMilliseconds() const {
//     return static_cast<unsigned int>(getElapsedMicroseconds() / 1000);
// }

double Timer::getElapsedSeconds() const {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
