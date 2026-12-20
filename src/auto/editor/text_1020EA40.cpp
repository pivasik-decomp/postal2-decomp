/* 1 function from 0x1020EA40 to 0x1020EA52, found by Ghidra. */
#include "common.h"

struct Elem_1020EA40 {
    u32 a, b, c;
};

struct C_1020EA40 {
    Elem_1020EA40 *data;
    Elem_1020EA40 *func_1020EA40(int i);
};

Elem_1020EA40 *C_1020EA40::func_1020EA40(int i) {
    return i + data;
}
