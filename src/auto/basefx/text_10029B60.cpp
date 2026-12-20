/* 9 functions from 0x10029B60 to 0x1002A256, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10029C54(void) {
    int func_1002BF14(...);
    func_1002BF14(14);
}

extern "C" int func_10029D06(int, int, int, int, int, int, int);
int func_10029CE5(int a0, int a1, int a2, int a3, int a4, int a5) {
    return func_10029D06(a0, a1, a2, a3, a4, a5, 0);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10029D06(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int func_1002A257(...);
  int func_1002A411(...);
  int func_10029D8C(...);
  int func_1002A4D2(...);
  if ((param_4 == 0x65) || (param_4 == 0x45)) {
    func_1002A257(param_1,param_2,param_3,param_5,param_6,param_7);
  }
  else {
    if (param_4 == 0x66) {
      func_1002A411(param_1,param_2,param_3,param_5,param_7);
      return;
    }
    if ((param_4 == 0x61) || (param_4 == 0x41)) {
      func_10029D8C(param_1,param_2,param_3,param_5,param_6,param_7);
    }
    else {
      func_1002A4D2(param_1,param_2,param_3,param_5,param_6,param_7);
    }
  }
  return;
}
#pragma optimize("",on)

void func_1002A0E8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int func_1002A257(...);
  func_1002A257(param_1,param_2,param_3,param_4,param_5,0);
  return;
}

