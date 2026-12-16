/* 16 functions from 0x1103E190 to 0x1103E5A3, found by Ghidra. */
#include "common.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1103DB0C(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1103E1E9(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1103DB0C, a0, a1, a2, a3);
}
