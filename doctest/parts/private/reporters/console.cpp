#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/context_state.h"
#include "doctest/parts/private/reporter.h"
#include "doctest/parts/private/reporters/console.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {

using detail::g_cs;

Whitespace::Whitespace(int nr)
    : nrSpaces(nr) {
    __builtin_trap() /* STUB: not implemented */;
}

std::ostream &operator<<(std::ostream &out, const Whitespace &ws) {
    __builtin_trap() /* STUB: not implemented */;
}

ConsoleReporter::ConsoleReporter(const ContextOptions &co)
    : s(*co.cout), opt(co) {
    __builtin_trap() /* STUB: not implemented */;
}

ConsoleReporter::ConsoleReporter(const ContextOptions &co, std::ostream &ostr)
    : s(ostr), opt(co) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::separator_to_stream() {
    __builtin_trap() /* STUB: not implemented */;
}

const char *ConsoleReporter::getSuccessOrFailString(bool success, assertType::Enum at, const char *success_str) {
    __builtin_trap() /* STUB: not implemented */;
}

Color::Enum ConsoleReporter::getSuccessOrFailColor(bool success, assertType::Enum at) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::successOrFailColoredStringToStream(bool success, assertType::Enum at, const char *success_str) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::log_contexts() {
    __builtin_trap() /* STUB: not implemented */;
}

// this was requested to be made virtual so users could override it
void ConsoleReporter::file_line_to_stream(const char *file, int line, const char *tail) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::logTestStart() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::printVersion() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::printIntro() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::printHelp() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::printRegisteredReporters() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::report_query(const QueryData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_run_start() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_run_end(const TestRunStats &p) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_case_start(const TestCaseData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_case_reenter(const TestCaseData &) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_case_end(const CurrentTestCaseStats &st) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_case_exception(const TestCaseException &e) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::subcase_start(const SubcaseSignature &subc) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::subcase_end() {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::log_assert(const AssertData &rb) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::log_message(const MessageData &mb) {
    __builtin_trap() /* STUB: not implemented */;
}

void ConsoleReporter::test_case_skipped(const TestCaseData &) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
