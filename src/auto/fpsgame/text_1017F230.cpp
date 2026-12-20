/* 8 functions from 0x1017F230 to 0x1017F89E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1017F324(void) {
    int func_101821C7(...);
    func_101821C7(14);
}

extern "C" int func_1017F34E(int, int, int, int, int, int, int);
int func_1017F32D(int a0, int a1, int a2, int a3, int a4, int a5) {
    return func_1017F34E(a0, a1, a2, a3, a4, a5, 0);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_1017F34E(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int func_1017F89F(...);
  int func_1017FA59(...);
  int func_1017F3D4(...);
  int func_1017FB1A(...);
  if ((param_4 == 0x65) || (param_4 == 0x45)) {
    func_1017F89F(param_1,param_2,param_3,param_5,param_6,param_7);
  }
  else {
    if (param_4 == 0x66) {
      func_1017FA59(param_1,param_2,param_3,param_5,param_7);
      return;
    }
    if ((param_4 == 0x61) || (param_4 == 0x41)) {
      func_1017F3D4(param_1,param_2,param_3,param_5,param_6,param_7);
    }
    else {
      func_1017FB1A(param_1,param_2,param_3,param_5,param_6,param_7);
    }
  }
  return;
}
#pragma optimize("",on)

void func_1017F730(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int func_1017F89F(...);
  func_1017F89F(param_1,param_2,param_3,param_4,param_5,0);
  return;
}

