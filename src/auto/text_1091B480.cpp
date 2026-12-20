/* 11 functions from 0x1091B480 to 0x1091B649, found by Ghidra. */
#include "common.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1091B068(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" __declspec(noreturn) void __cdecl terminate(void);
int func_1091B4D9(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1091B068, a0, a1, a2, a3);
}

int func_1091B57D(int **p) {
    if (**p != 0xe06d7363) {
        return 0;
    }
    terminate();
}

