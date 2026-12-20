/* 107 functions from 0x1000B330 to 0x1000BBD5, found by Ghidra. */
#include "common.h"
#include "intrin.h"
#include "ghidra.h"

void func_1000B812(void) {
    int func_1000BDA0(...);
    func_1000BDA0(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1000B81B(int x) {
    int func_1000B772(int);
    return (func_1000B772(x) != 0) - 1;
}

#pragma optimize("y",off)
void __stdcall func_1000BA7F(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1000BF01(...);
  int func_1000BAA2(...);
  if (param_2 == 1) {
    func_1000BF01();
  }
  func_1000BAA2(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

#pragma optimize("", on)

void func_1000BBCA(void) {
    extern int D_10015020;
    D_10015020 = -1;
}


unsigned __int64 __cdecl __rdtsc(void);
#pragma intrinsic(__rdtsc)
unsigned __int64 func_1000B3C0(void) {
    return __rdtsc();
}

void __fastcall func_1000B6C7(unsigned value) {
    extern unsigned D_10015014;
    void func_1000BC99(void);
    if (value != D_10015014) func_1000BC99();
}

