/* 13 functions from 0x107476F0 to 0x10747AB4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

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

__declspec(dllimport) int __cdecl ext0(...);
extern int D_1075229C;
void func_1074776C(int param_1)
{
  extern int D_1075229C;
  int func_10747D48(...);
  int func_10747D4E(...);
  int func_10747D54(...);
  D_1075229C = ext0();
  func_10747D48(1);
  func_10747D4E(param_1);
  if (D_1075229C == 0) {
    func_10747D48(1);
  }
  func_10747D54(0xc0000409);
  return;
}

