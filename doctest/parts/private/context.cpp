#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/context_state.h"
#include "doctest/parts/private/reporter.h"
#include "doctest/parts/private/reporters/common.h"
#include "doctest/parts/private/reporters/debug_output_window.h"
#include "doctest/parts/private/exception_translator.h"
#include "doctest/parts/private/test_case.h"
#include "doctest/parts/private/filters.h"
#include "doctest/parts/private/signals.h"

// Fix for #1035
#include "doctest/parts/private/reporters/console.h"
#include "doctest/parts/private/reporters/junit.h"
#include "doctest/parts/private/reporters/xml.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {

bool is_running_in_test = false;

#ifdef DOCTEST_CONFIG_DISABLE

// NOLINTBEGIN(readability-convert-member-functions-to-static)
Context::Context(int, const char *const *) {}
Context::~Context() = default;
void Context::applyCommandLine(int, const char *const *) {}
void Context::addFilter(const char *, const char *) {}
void Context::clearFilters() {}
void Context::setOption(const char *, bool) {}
void Context::setOption(const char *, int) {}
void Context::setOption(const char *, const char *) {}
bool Context::shouldExit() {
    return false;
}
void Context::setAsDefaultForAssertsOutOfTestCases() {}
void Context::setAssertHandler(detail::assert_handler) {}
void Context::setCout(std::ostream *) {}
int Context::run() {
    return 0;
}
// NOLINTEND(readability-convert-member-functions-to-static)

#else

namespace detail {
// for sorting tests by file/line
bool fileOrderComparator(const TestCase *lhs, const TestCase *rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

// for sorting tests by suite/file/line
bool suiteOrderComparator(const TestCase *lhs, const TestCase *rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

// for sorting tests by name/suite/file/line
bool nameOrderComparator(const TestCase *lhs, const TestCase *rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

// the implementation of parseOption()
bool parseOptionImpl(int argc, const char *const *argv, const char *pattern, String *value) {
    __builtin_trap() /* STUB: not implemented */;
}

// parses an option and returns the string after the '=' character
bool parseOption(
    int argc, const char *const *argv, const char *pattern, String *value = nullptr, const String &defaultVal = String()
) {
    __builtin_trap() /* STUB: not implemented */;
}

// locates a flag on the command line
bool parseFlag(int argc, const char *const *argv, const char *pattern) {
    __builtin_trap() /* STUB: not implemented */;
}

// parses a comma separated list of words after a pattern in one of the arguments in argv
bool parseCommaSepArgs(int argc, const char *const *argv, const char *pattern, std::vector<String> &res) {
    __builtin_trap() /* STUB: not implemented */;
}

enum optionType { option_bool, option_int };

// parses an int/bool option from the command line
bool parseIntOption(int argc, const char *const *argv, const char *pattern, optionType type, int &res) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail

Context::Context(int argc, const char *const *argv)
    : p(new detail::ContextState) {
    __builtin_trap() /* STUB: not implemented */;
}

Context::~Context() {
    if (detail::g_cs == p)
        detail::g_cs = nullptr;
    delete p;
}

void Context::applyCommandLine(int argc, const char *const *argv) {
    __builtin_trap() /* STUB: not implemented */;
}

// parses args
void Context::parseArgs(int argc, const char *const *argv, bool withDefaults) {
    __builtin_trap() /* STUB: not implemented */;
}

// allows the user to add procedurally to the filters from the command line
void Context::addFilter(const char *filter, const char *value) {
    __builtin_trap() /* STUB: not implemented */;
}

// allows the user to clear all filters from the command line
void Context::clearFilters() {
    __builtin_trap() /* STUB: not implemented */;
}

// allows the user to override procedurally the bool options from the command line
void Context::setOption(const char *option, bool value) {
    __builtin_trap() /* STUB: not implemented */;
}

// allows the user to override procedurally the int options from the command line
void Context::setOption(const char *option, int value) {
    __builtin_trap() /* STUB: not implemented */;
}

// allows the user to override procedurally the string options from the command line
void Context::setOption(const char *option, const char *value) {
    __builtin_trap() /* STUB: not implemented */;
}

// users should query this in their main() and exit the program if true
bool Context::shouldExit() {
    __builtin_trap() /* STUB: not implemented */;
}

void Context::setAsDefaultForAssertsOutOfTestCases() {
    __builtin_trap() /* STUB: not implemented */;
}

void Context::setAssertHandler(detail::assert_handler ah) {
    __builtin_trap() /* STUB: not implemented */;
}

void Context::setCout(std::ostream *out) {
    __builtin_trap() /* STUB: not implemented */;
}

static class DiscardOStream : public std::ostream {
private:
    class : public std::streambuf {
    private:
        // allowing some buffering decreases the amount of calls to overflow
        char buf[1024];

    protected:
        std::streamsize xsputn(const char_type *, std::streamsize count) override {
    __builtin_trap() /* STUB: not implemented */;
}

        int_type overflow(int_type ch) override {
    __builtin_trap() /* STUB: not implemented */;
}
    } discardBuf;

public:
    DiscardOStream() noexcept
        : std::ostream(&discardBuf) {
    __builtin_trap() /* STUB: not implemented */;
}
} discardOut;

// the main function that does all the filtering and test running
int Context::run() {
    __builtin_trap() /* STUB: not implemented */;
}

#endif // DOCTEST_CONFIG_DISABLE

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
