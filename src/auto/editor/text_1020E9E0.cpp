/* 1 function from 0x1020E9E0 to 0x1020E9F2, found by Ghidra. */
#include "common.h"

struct Elem_1020E9E0 {
    u32 a, b, c;
};

struct C_1020E9E0 {
    Elem_1020E9E0 *data;
    Elem_1020E9E0 *func_1020E9E0(int i);
};

Elem_1020E9E0 *C_1020E9E0::func_1020E9E0(int i) {
    return i + data;
}
