/* 32 functions from 0x101CB43C to 0x101CBDAD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_101CB5E4(void) {
    int func_101CBB76(...);
    func_101CBB76(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_101CB5ED(int x) {
    int func_101CB544(int);
    return (func_101CB544(x) != 0) - 1;
}

void __stdcall func_101CB84B(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_101CBCD1(...);
  int func_101CB86E(...);
  if (param_2 == 1) {
    func_101CBCD1();
  }
  func_101CB86E(param_1,param_2,param_3);
  return;
}

#pragma optimize("", on)

void func_101CB996(void) {
    extern int D_101E5020;
    D_101E5020 = -1;
}

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_101CB42C(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_101CBA09(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_101CB42C, a0, a1, a2, a3);
}

__declspec(dllimport) int __cdecl ext0(...);
#pragma optimize("s", on)
#pragma optimize("y", off)
void func_101CBA32(int param_1)
{
  extern int D_101E64FC;
  int func_101CBDCC(...);
  int func_101CBDD2(...);
  int func_101CBDD8(...);
  D_101E64FC = ext0();
  func_101CBDCC(1);
  func_101CBDD2(param_1);
  if (D_101E64FC == 0) {
    func_101CBDCC(1);
  }
  func_101CBDD8(0xc0000409);
  return;
}
#pragma optimize("", on)
int func_101CBCA0(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

