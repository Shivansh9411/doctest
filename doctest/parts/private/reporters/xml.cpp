#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/reporters/xml.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {

XmlReporter::XmlReporter(const ContextOptions &co)
    : xml(*co.cout), opt(co) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::log_contexts() {
    __builtin_trap() /* STUB: not implemented */;
}

unsigned XmlReporter::line(unsigned l) const {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_case_start_impl(const TestCaseData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::report_query(const QueryData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_run_start() {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_run_end(const TestRunStats &p) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_case_start(const TestCaseData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_case_reenter(const TestCaseData &) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_case_end(const CurrentTestCaseStats &st) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_case_exception(const TestCaseException &e) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::subcase_start(const SubcaseSignature &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::subcase_end() {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::log_assert(const AssertData &rb) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::log_message(const MessageData &mb) {
    __builtin_trap() /* STUB: not implemented */;
}

void XmlReporter::test_case_skipped(const TestCaseData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
