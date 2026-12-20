/* 1 function from 0x102212B0 to 0x102212C8, found by Ghidra. */
#include "common.h"

class C_102212B0 {
public:
    int *Data;
    int *func_102212B0(int idx);
};

int *C_102212B0::func_102212B0(int idx) {
    return Data + idx * 7;
}
