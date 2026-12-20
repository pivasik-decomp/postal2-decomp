/* 1 function from 0x10276D80 to 0x10276D92, found by Ghidra. */
#include "common.h"

struct Elem_10276D80 {
    u32 a, b, c;
};

struct C_10276D80 {
    Elem_10276D80 *data;
    Elem_10276D80 *func_10276D80(int i);
};

Elem_10276D80 *C_10276D80::func_10276D80(int i) {
    return i + data;
}
