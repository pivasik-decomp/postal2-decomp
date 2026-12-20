/* 1 function from 0x1024DFA0 to 0x1024DFB2, found by Ghidra. */
#include "common.h"

struct Elem_1024DFA0 {
    u32 a, b, c;
};

struct C_1024DFA0 {
    Elem_1024DFA0 *data;
    Elem_1024DFA0 *func_1024DFA0(int i);
};

Elem_1024DFA0 *C_1024DFA0::func_1024DFA0(int i) {
    return i + data;
}
