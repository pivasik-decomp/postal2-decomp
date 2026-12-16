/* 12 functions from 0x102A28E0 to 0x102A2B05, found by Ghidra. */
#include "common.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_102A1B3E(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_102A2939(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_102A1B3E, a0, a1, a2, a3);
}
