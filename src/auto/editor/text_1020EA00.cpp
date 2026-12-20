/* 1 function from 0x1020EA00 to 0x1020EA12, found by Ghidra. */
#include "common.h"

struct Elem_1020EA00 {
    u32 a, b, c;
};

struct C_1020EA00 {
    Elem_1020EA00 *data;
    Elem_1020EA00 *func_1020EA00(int i);
};

Elem_1020EA00 *C_1020EA00::func_1020EA00(int i) {
    return i + data;
}
