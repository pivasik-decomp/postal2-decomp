/* 13 functions from 0x10719780 to 0x10719838, found by Ghidra. */
#include "common.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_10718FE8(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_107197D9(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_10718FE8, a0, a1, a2, a3);
}
