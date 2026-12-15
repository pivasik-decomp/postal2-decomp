/* 9 functions from 0x10374E60 to 0x10375556, found by Ghidra. */
#include "common.h"

void func_10374F54(void) {
    int func_10376DB4(...);
    func_10376DB4(14);
}

#pragma optimize("s", on)
extern "C" int func_10375006(int, int, int, int, int, int, int);
int func_10374FE5(int a0, int a1, int a2, int a3, int a4, int a5) {
    return func_10375006(a0, a1, a2, a3, a4, a5, 0);
}
#pragma optimize("", on)

