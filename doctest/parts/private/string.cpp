#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/exceptions.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {
namespace detail {

DOCTEST_THREAD_LOCAL class oss {
    std::vector<std::streampos> stack;
    std::stringstream ss;

public:
    std::ostream *push() {
    __builtin_trap() /* STUB: not implemented */;
}

    String pop() {
    __builtin_trap() /* STUB: not implemented */;
}
} g_oss; // NOLINT(bugprone-throwing-static-initialization, cert-err58-cpp)

std::ostream *tlssPush() {
    __builtin_trap() /* STUB: not implemented */;
}

String tlssPop() {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace detail

// case insensitive strcmp
static int stricmp(const char *a, const char *b) {
    __builtin_trap() /* STUB: not implemented */;
}

// NOLINTBEGIN(cppcoreguidelines-pro-type-union-access)

char *String::allocate(size_type sz) {
    __builtin_trap() /* STUB: not implemented */;
}

void String::setOnHeap() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

void String::setLast(size_type in) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

void String::setSize(size_type sz) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

void String::copy(const String &other) {
    __builtin_trap() /* STUB: not implemented */;
} // NOLINT(clang-analyzer-cplusplus.NewDeleteLeaks)

String::String() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

String::~String() {
    if (!isOnStack())
        delete[] data.ptr;
} // NOLINT(clang-analyzer-cplusplus.NewDeleteLeaks)

String::String(const char *in)
    : String(in, strlen(in)) {
    __builtin_trap() /* STUB: not implemented */;
}

String::String(const char *in, size_type in_size) {
    __builtin_trap() /* STUB: not implemented */;
}

String::String(std::istream &in, size_type in_size) {
    __builtin_trap() /* STUB: not implemented */;
}

String::String(const String &other) {
    __builtin_trap() /* STUB: not implemented */;
}

String &String::operator=(const String &other) {
    __builtin_trap() /* STUB: not implemented */;
}

String &String::operator+=(const String &other) {
    __builtin_trap() /* STUB: not implemented */;
}

String::String(String &&other) noexcept {
    memcpy(buf, other.buf, len);
    other.buf[0] = '\0';
    other.setLast();
}

String &String::operator=(String &&other) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

char String::operator[](size_type i) const {
    __builtin_trap() /* STUB: not implemented */;
}

char &String::operator[](size_type i) {
    __builtin_trap() /* STUB: not implemented */;
}

DOCTEST_GCC_SUPPRESS_WARNING_WITH_PUSH("-Wmaybe-uninitialized")
String::size_type String::size() const {
    __builtin_trap() /* STUB: not implemented */;
}
DOCTEST_GCC_SUPPRESS_WARNING_POP

String::size_type String::capacity() const {
    __builtin_trap() /* STUB: not implemented */;
}

String String::substr(size_type pos, size_type cnt) && {
    __builtin_trap() /* STUB: not implemented */;
}

String String::substr(size_type pos, size_type cnt) const & {
    __builtin_trap() /* STUB: not implemented */;
}

String::size_type String::find(char ch, size_type pos) const {
    __builtin_trap() /* STUB: not implemented */;
}

String::size_type String::rfind(char ch, size_type pos) const {
    __builtin_trap() /* STUB: not implemented */;
}

int String::compare(const char *other, bool no_case) const {
    __builtin_trap() /* STUB: not implemented */;
}

int String::compare(const String &other, bool no_case) const {
    __builtin_trap() /* STUB: not implemented */;
}

String operator+(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator==(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator!=(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator<(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator>(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator<=(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

bool operator>=(const String &lhs, const String &rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

std::ostream &operator<<(std::ostream &s, const String &in) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace detail {

void filldata<const void *>::fill(std::ostream *stream, const void *in) {
    filldata<const volatile void *>::fill(stream, in);
}

void filldata<const volatile void *>::fill(std::ostream *stream, const volatile void *in) {
    if (in) {
        *stream << in;
    } else {
        *stream << "nullptr";
    }
}

template <typename T>
String toStreamLit(T t) {
    __builtin_trap() /* STUB: not implemented */;
}
} // namespace detail

#ifdef DOCTEST_CONFIG_TREAT_CHAR_STAR_AS_STRING
String toString(const char *in) {
    return String("\"") + (in ? in : "{null string}") + "\"";
}
#endif // DOCTEST_CONFIG_TREAT_CHAR_STAR_AS_STRING

#if DOCTEST_MSVC >= DOCTEST_COMPILER(19, 20, 0)
// see this issue on why this is needed: https://github.com/doctest/doctest/issues/183
String toString(const std::string &in) {
    return in.c_str();
}
#endif // VS 2019

String toString(const String &in) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(std::nullptr_t) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(bool in) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(float in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(double in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(double long in) {
    __builtin_trap() /* STUB: not implemented */;
}

String toString(char in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(char signed in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(char unsigned in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(short in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(short unsigned in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(signed in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(unsigned in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(long in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(long unsigned in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(long long in) {
    __builtin_trap() /* STUB: not implemented */;
}
String toString(long long unsigned in) {
    __builtin_trap() /* STUB: not implemented */;
}

// NOLINTEND(cppcoreguidelines-pro-type-union-access)

} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
