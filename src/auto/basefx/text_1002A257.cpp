/* 13 functions from 0x1002A257 to 0x1002A7A9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int func_1002D970(int);
extern "C" void func_1002D180(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1002A5D1(int x) {
    int func_1002A5E2(int, int);
    return func_1002A5E2(x, 0);
}

void func_1002A662(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1002A67A(...);
  func_1002A67A(param_1,param_2,param_3,0);
  return;
}

int func_1002A6BC(int x) {
    int func_1002A6CD(int, int);
    return func_1002A6CD(x, 0);
}

#pragma optimize("", on)

void func_1002A75B(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_1002D970(param_1);
    func_1002D180(param_1 + param_2, param_1, iVar1 + 1);
  }
}
