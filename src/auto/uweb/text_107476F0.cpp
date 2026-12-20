/* 13 functions from 0x107476F0 to 0x10747AB4, found by Ghidra. */
#include "common.h"

#pragma optimize("", off)
void __stdcall func_107478B0(int);
void func_107478A4(void) {
    func_107478B0(8);
}
#pragma optimize("", on)

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_10747188(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_10747749(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_10747188, a0, a1, a2, a3);
}
