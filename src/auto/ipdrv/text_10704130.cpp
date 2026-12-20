/* 1 function from 0x10704130 to 0x10704142, found by Ghidra. */
#include "common.h"

struct Elem_10704130 {
    u32 a, b, c;
};

struct C_10704130 {
    Elem_10704130 *data;
    Elem_10704130 *func_10704130(int i);
};

Elem_10704130 *C_10704130::func_10704130(int i) {
    return i + data;
}
