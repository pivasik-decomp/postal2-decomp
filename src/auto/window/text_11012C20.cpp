/* 1 function from 0x11012C20 to 0x11012C32, found by Ghidra. */
#include "common.h"

struct Elem_11012C20 {
    u32 a, b, c;
};

struct C_11012C20 {
    Elem_11012C20 *data;
    Elem_11012C20 *func_11012C20(int i);
};

Elem_11012C20 *C_11012C20::func_11012C20(int i) {
    return i + data;
}
