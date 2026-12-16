/* 32 functions from 0x101CB43C to 0x101CBDAD, found by Ghidra. */
#include "common.h"

void func_101CB5E4(void) {
    int func_101CBB76(...);
    func_101CBB76(8);
}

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

