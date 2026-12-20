/* 1 function from 0x1020EA20 to 0x1020EA32, found by Ghidra. */
#include "common.h"

struct Elem_1020EA20 {
    u32 a, b, c;
};

struct C_1020EA20 {
    Elem_1020EA20 *data;
    Elem_1020EA20 *func_1020EA20(int i);
};

Elem_1020EA20 *C_1020EA20::func_1020EA20(int i) {
    return i + data;
}
