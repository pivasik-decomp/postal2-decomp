/* 18 functions from 0x1000BBD6 to 0x1000BFDD, found by Ghidra. */
#include "common.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1000B6C7(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1000BC39(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1000B6C7, a0, a1, a2, a3);
}
