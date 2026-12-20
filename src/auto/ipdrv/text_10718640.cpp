/* 206 functions from 0x10718640 to 0x10718FF7, found by Ghidra. */
#include "common.h"

int func_10718640(void) {
    extern int D_10732E28;
    return (int)&D_10732E28;
}

void func_10718FCA(void) {
    int func_10719802(...);
    func_10719802(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_10718FD3(int x) {
    int func_10718F2A(int);
    return (func_10718F2A(x) != 0) - 1;
}
#pragma optimize("", on)

