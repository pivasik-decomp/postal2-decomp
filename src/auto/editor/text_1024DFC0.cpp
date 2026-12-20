/* 1 function from 0x1024DFC0 to 0x1024DFD2, found by Ghidra. */
#include "common.h"

struct Elem_1024DFC0 {
    u32 a, b, c;
};

struct C_1024DFC0 {
    Elem_1024DFC0 *data;
    Elem_1024DFC0 *func_1024DFC0(int i);
};

Elem_1024DFC0 *C_1024DFC0::func_1024DFC0(int i) {
    return i + data;
}
