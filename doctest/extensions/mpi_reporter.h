#include <stdexcept>
#include <cstdlib>
#ifndef DOCTEST_MPI_REPORTER_H
#define DOCTEST_MPI_REPORTER_H

// #include <doctest/doctest.h>
#include <fstream>
#include <string>
#include "mpi.h"

#include <vector>
#include <mutex>

namespace doctest {

extern int nb_test_cases_skipped_insufficient_procs;
int mpi_comm_world_size();

namespace {

// https://stackoverflow.com/a/11826666/1583122
struct NullBuffer : std::streambuf {
    int overflow(int c) {
    __builtin_trap() /* STUB: not implemented */;
}
};
class NullStream : public std::ostream {
public:
    NullStream()
        : std::ostream(&nullBuff) {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    NullBuffer nullBuff = {};
};
static NullStream nullStream;

/* \brief Extends the ConsoleReporter of doctest
 *        Each process writes its results to its own file
 *        Intended to be used when a test assertion fails and the user wants to know exactly what happens on which
 * process
 */
struct MpiFileReporter : public ConsoleReporter {
    std::ofstream logfile_stream = {};

    MpiFileReporter(const ContextOptions &co)
        : ConsoleReporter(co, logfile_stream) {
    __builtin_trap() /* STUB: not implemented */;
}
};

/* \brief Extends the ConsoleReporter of doctest
 *        Allows to manage the execution of tests in a parallel framework
 *        All results are collected on rank 0
 */
struct MpiConsoleReporter : public ConsoleReporter {
private:
    static std::ostream &replace_by_null_if_not_rank_0(std::ostream *os) {
    __builtin_trap() /* STUB: not implemented */;
}
    std::vector<std::pair<std::string, int>> m_failure_str_queue = {};

public:
    MpiConsoleReporter(const ContextOptions &co)
        : ConsoleReporter(co, replace_by_null_if_not_rank_0(co.cout)) {
    __builtin_trap() /* STUB: not implemented */;
}

    std::string file_line_to_string(const char *file, int line, const char *tail = "") {
    __builtin_trap() /* STUB: not implemented */;
}

    void test_run_end(const TestRunStats &p) override {
    __builtin_trap() /* STUB: not implemented */;
}

    void test_case_end(const CurrentTestCaseStats &st) override {
    __builtin_trap() /* STUB: not implemented */;
}

    bool is_mpi_test_case() const {
    __builtin_trap() /* STUB: not implemented */;
}

    void log_assert(const AssertData &rb) override {
    __builtin_trap() /* STUB: not implemented */;
}
}; // MpiConsoleReporter

// "1" is the priority - used for ordering when multiple reporters/listeners are used
REGISTER_REPORTER("MpiConsoleReporter", 1, MpiConsoleReporter);
REGISTER_REPORTER("MpiFileReporter", 1, MpiFileReporter);

} // namespace
} // namespace doctest

#endif // DOCTEST_REPORTER_H
