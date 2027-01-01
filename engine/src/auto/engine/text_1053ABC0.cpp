/* 6 functions from 0x1053ABC0 to 0x1053B187, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 27 (0x1053AE10) ---
namespace w27_1053AE10 {
struct Base {
    int x;
    virtual ~Base();
};
struct Der : public Base {
    virtual ~Der();
};
Der::~Der() {}
}
