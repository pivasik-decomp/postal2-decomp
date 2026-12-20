/* 1 function from 0x11111E60 to 0x11111E72, found by Ghidra. */
#include "common.h"

struct C {
    void D_111010A5();
};

void func_11111E60(void *p) {
    if (p) ((C*)p)->D_111010A5();
}
