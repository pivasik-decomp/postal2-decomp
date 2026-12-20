/* 1 function from 0x1026F490 to 0x1026F4A2, found by Ghidra. */
#include "common.h"

struct Elem_1026F490 {
    u32 a, b, c;
};

struct C_1026F490 {
    Elem_1026F490 *data;
    Elem_1026F490 *func_1026F490(int i);
};

Elem_1026F490 *C_1026F490::func_1026F490(int i) {
    return i + data;
}
