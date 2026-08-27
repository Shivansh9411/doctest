#include <stdexcept>
#include <cstdlib>
#ifndef DOCTEST_MPI_SUB_COMM_H
#define DOCTEST_MPI_SUB_COMM_H

#include "mpi.h"
#include "doctest/doctest.h"
#include <cassert>
#include <string>

namespace doctest {

inline int mpi_world_nb_procs() {
    __builtin_trap() /* STUB: not implemented */;
}

struct mpi_sub_comm {
    int nb_procs;
    int rank;
    MPI_Comm comm;

    mpi_sub_comm(const mpi_sub_comm &) = delete;
    mpi_sub_comm &operator=(const mpi_sub_comm &) = delete;

    mpi_sub_comm(int nb_prcs) noexcept
        : nb_procs(nb_prcs), rank(-1), comm(MPI_COMM_NULL) {
    __builtin_trap() /* STUB: not implemented */;
}

    void destroy_comm() {
    __builtin_trap() /* STUB: not implemented */;
}

    mpi_sub_comm(mpi_sub_comm &&x)
        : nb_procs(x.nb_procs), rank(x.rank), comm(x.comm) {
        x.comm = MPI_COMM_NULL;
    }
    mpi_sub_comm &operator=(mpi_sub_comm &&x) {
    __builtin_trap() /* STUB: not implemented */;
}

    ~mpi_sub_comm() {
        destroy_comm();
    }
};

} // namespace doctest

#endif // DOCTEST_SUB_COMM_H
