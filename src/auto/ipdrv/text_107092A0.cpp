/* 1 function from 0x107092A0 to 0x107092AF, found by Ghidra. */
#include "common.h"

extern "C" int func_107092A0(int a, int b) {
    if (a <= b) {
        b = a;
    }
    return b;
}
