/* 1 function from 0x10743740 to 0x10743752, found by Ghidra. */
#include "common.h"

struct Elem_10743740 {
    u32 a, b, c;
};

struct C_10743740 {
    Elem_10743740 *data;
    Elem_10743740 *func_10743740(int i);
};

Elem_10743740 *C_10743740::func_10743740(int i) {
    return i + data;
}
