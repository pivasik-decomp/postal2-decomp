/* 16 functions from 0x1111BD80 to 0x1111C193, found by Ghidra. */
#include "common.h"

#pragma optimize("", off)
void __stdcall func_1111BF58(int);
void func_1111BF4C(void) {
    func_1111BF58(8);
}
#pragma optimize("", on)

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1111B90C(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1111BDD9(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1111B90C, a0, a1, a2, a3);
}
