#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/reporters/junit.h"
#include "doctest/parts/private/reporters/common.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {

std::string JUnitReporter::JUnitTestCaseData::getCurrentTimestamp() {
    __builtin_trap() /* STUB: not implemented */;
}

JUnitReporter::JUnitTestCaseData::JUnitTestMessage::JUnitTestMessage(
    const std::string &_message, const std::string &_type, const std::string &_details
)
    : message(_message), type(_type), details(_details) {
    __builtin_trap() /* STUB: not implemented */;
}

JUnitReporter::JUnitTestCaseData::JUnitTestMessage::JUnitTestMessage(
    const std::string &_message, const std::string &_details
)
    : message(_message), type(), details(_details) {
    __builtin_trap() /* STUB: not implemented */;
}

JUnitReporter::JUnitTestCaseData::JUnitTestCase::JUnitTestCase(const std::string &_classname, const std::string &_name)
    : classname(_classname), name(_name), time(0), failures(), errors() {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::JUnitTestCaseData::add(const std::string &classname, const std::string &name) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::JUnitTestCaseData::appendSubcaseNamesToLastTestcase(std::vector<String> nameStack) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::JUnitTestCaseData::addTime(double time) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::JUnitTestCaseData::addFailure(
    const std::string &message, const std::string &type, const std::string &details
) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::JUnitTestCaseData::addError(const std::string &message, const std::string &details) {
    __builtin_trap() /* STUB: not implemented */;
}

JUnitReporter::JUnitReporter(const ContextOptions &co)
    : xml(*co.cout), opt(co) {
    __builtin_trap() /* STUB: not implemented */;
}

unsigned JUnitReporter::line(unsigned l) const {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::report_query(const QueryData &) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_run_start() {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_run_end(const TestRunStats &p) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_case_start(const TestCaseData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_case_reenter(const TestCaseData &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_case_end(const CurrentTestCaseStats &st) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_case_exception(const TestCaseException &e) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::subcase_start(const SubcaseSignature &in) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::subcase_end() {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::log_assert(const AssertData &rb) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::log_message(const MessageData &mb) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::test_case_skipped(const TestCaseData &) {
    __builtin_trap() /* STUB: not implemented */;
}

void JUnitReporter::log_contexts(std::ostringstream &s) {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
