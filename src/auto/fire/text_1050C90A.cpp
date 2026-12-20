/* 18 functions from 0x1050C90A to 0x1050CD0D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1050C503(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1050C969(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1050C503, a0, a1, a2, a3);
}

__declspec(dllimport) int __cdecl ext0(...);
#pragma optimize("s", on)
#pragma optimize("y", off)
void func_1050C99E(int param_1)
{
  extern int D_10516DCC;
  int func_1050CD2C(...);
  int func_1050CD32(...);
  int func_1050CD38(...);
  D_10516DCC = ext0();
  func_1050CD2C(1);
  func_1050CD32(param_1);
  if (D_10516DCC == 0) {
    func_1050CD2C(1);
  }
  func_1050CD38(0xc0000409);
  return;
}
#pragma optimize("", on)
int func_1050CC00(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

