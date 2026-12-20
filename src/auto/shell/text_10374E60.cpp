/* 9 functions from 0x10374E60 to 0x10375556, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10374F54(void) {
    int func_10376DB4(...);
    func_10376DB4(14);
}

#pragma optimize("s", on)
extern "C" int func_10375006(int, int, int, int, int, int, int);
int func_10374FE5(int a0, int a1, int a2, int a3, int a4, int a5) {
    return func_10375006(a0, a1, a2, a3, a4, a5, 0);
}

void func_10375006(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int func_10375557(...);
  int func_10375711(...);
  int func_1037508C(...);
  int func_103757D2(...);
  if ((param_4 == 0x65) || (param_4 == 0x45)) {
    func_10375557(param_1,param_2,param_3,param_5,param_6,param_7);
  }
  else {
    if (param_4 == 0x66) {
      func_10375711(param_1,param_2,param_3,param_5,param_7);
      return;
    }
    if ((param_4 == 0x61) || (param_4 == 0x41)) {
      func_1037508C(param_1,param_2,param_3,param_5,param_6,param_7);
    }
    else {
      func_103757D2(param_1,param_2,param_3,param_5,param_6,param_7);
    }
  }
  return;
}

void func_103753E8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int func_10375557(...);
  func_10375557(param_1,param_2,param_3,param_4,param_5,0);
  return;
}

#pragma optimize("", on)

