/* 1 function from 0x1024E100 to 0x1024E112, found by Ghidra. */
#include "common.h"

struct Elem_1024E100 {
    u32 a, b, c;
};

struct C_1024E100 {
    Elem_1024E100 *data;
    Elem_1024E100 *func_1024E100(int i);
};

Elem_1024E100 *C_1024E100::func_1024E100(int i) {
    return i + data;
}
