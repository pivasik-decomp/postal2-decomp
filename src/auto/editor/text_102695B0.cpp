/* 1 function from 0x102695B0 to 0x102695C2, found by Ghidra. */
#include "common.h"

struct Elem_102695B0 {
    u32 a, b, c;
};

struct C_102695B0 {
    Elem_102695B0 *data;
    Elem_102695B0 *func_102695B0(int i);
};

Elem_102695B0 *C_102695B0::func_102695B0(int i) {
    return i + data;
}
