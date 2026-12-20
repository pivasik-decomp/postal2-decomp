/* 1 function from 0x11012C40 to 0x11012C52, found by Ghidra. */
#include "common.h"

struct Elem_11012C40 {
    u32 a, b, c;
};

struct C_11012C40 {
    Elem_11012C40 *data;
    Elem_11012C40 *func_11012C40(int i);
};

Elem_11012C40 *C_11012C40::func_11012C40(int i) {
    return i + data;
}
