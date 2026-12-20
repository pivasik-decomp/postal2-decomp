/* 15 functions from 0x10180C20 to 0x10181685, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10180E6A(int param_1)
{
  int func_10181686(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_10181686((int *)param_1);
    }
  }
  return;
}

void func_10180ED1(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_10181035(int param_1, undefined4 param_2)
{
  int func_10180EDA(...);
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = func_10180EDA(0xe06d7363,param_2);
    return uVar1;
  }
  return 0;
}
#pragma optimize("",on)

void func_10181068(void) {
    extern u32 D_1019F9D4;
    D_1019F9D4 = 0;
}

void func_1018131B(void) {
    int func_101821C7(...);
    func_101821C7(11);
}

