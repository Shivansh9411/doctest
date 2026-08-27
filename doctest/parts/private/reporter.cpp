#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/reporter.h"
#include "doctest/parts/private/context_state.h"
#include "doctest/parts/private/context_scope.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

namespace doctest {
#ifdef DOCTEST_CONFIG_DISABLE

DOCTEST_DEFINE_INTERFACE(IReporter)

int IReporter::get_num_active_contexts() {
    return 0;
}

const IContextScope *const *IReporter::get_active_contexts() {
    return nullptr;
}

int IReporter::get_num_stringified_contexts() {
    return 0;
}

const String *IReporter::get_stringified_contexts() {
    return nullptr;
}

int registerReporter(const char *, int, IReporter *) {
    return 0;
}

#else

namespace detail {
reporterMap &getReporters() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

reporterMap &getListeners() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
} // namespace detail

DOCTEST_DEFINE_INTERFACE(IReporter)

int IReporter::get_num_active_contexts() {
    __builtin_trap() /* STUB: not implemented */;
}

const IContextScope *const *IReporter::get_active_contexts() {
    __builtin_trap() /* STUB: not implemented */;
}

int IReporter::get_num_stringified_contexts() {
    __builtin_trap() /* STUB: not implemented */;
}

const String *IReporter::get_stringified_contexts() {
    __builtin_trap() /* STUB: not implemented */;
}

namespace detail {
void registerReporterImpl(const char *name, int priority, reporterCreatorFunc c, bool isReporter) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
} // namespace detail

#endif // DOCTEST_CONFIG_DISABLE
} // namespace doctest

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
