/* 13 functions from 0x1002AAA0 to 0x1002B415, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct BF_10042C40 { u32 f : 32; };
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_1002ADC5(int param_1, undefined4 param_2)
{
  int func_1002AC6A(...);
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = func_1002AC6A(0xe06d7363,param_2);
    return uVar1;
  }
  return 0;
}
#pragma optimize("",on)

void func_1002ADF8(void) {
    extern u32 D_10042C40;
    D_10042C40 = 0;
}

void func_1002B0AB(void) {
    int func_1002BF14(...);
    func_1002BF14(11);
}
