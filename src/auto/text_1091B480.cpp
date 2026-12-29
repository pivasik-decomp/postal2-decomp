/* 11 functions from 0x1091B480 to 0x1091B649, found by Ghidra. */
#include "common.h"

extern "C" int D_1092B0A0;
extern "C" void __fastcall func_1091B068(int);
extern "C" int __cdecl _except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" __declspec(noreturn) void __cdecl terminate(void);
extern "C" int func_1091B4D9(int a0, int a1, int a2, int a3) {
  return _except_handler4_common(&D_1092B0A0, func_1091B068, a0, a1, a2, a3);
}

extern "C" int func_1091B57D(int **p) {
    if (**p != 0xe06d7363) {
        return 0;
    }
    terminate();
}

