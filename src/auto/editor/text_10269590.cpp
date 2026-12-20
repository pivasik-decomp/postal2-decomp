/* 1 function from 0x10269590 to 0x102695A2, found by Ghidra. */
#include "common.h"

struct Elem_10269590 {
    u32 a, b, c;
};

struct C_10269590 {
    Elem_10269590 *data;
    Elem_10269590 *func_10269590(int i);
};

Elem_10269590 *C_10269590::func_10269590(int i) {
    return i + data;
}
