/* 1 function from 0x1024E0A0 to 0x1024E0B2, found by Ghidra. */
#include "common.h"

struct Elem_1024E0A0 {
    u32 a, b, c;
};

struct C_1024E0A0 {
    Elem_1024E0A0 *data;
    Elem_1024E0A0 *func_1024E0A0(int i);
};

Elem_1024E0A0 *C_1024E0A0::func_1024E0A0(int i) {
    return i + data;
}
