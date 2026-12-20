/* 13 functions from 0x10375557 to 0x10375AA9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int func_10378810(int);
extern "C" void func_10378020(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_103758D1(int x) {
    int func_103758E2(int, int);
    return func_103758E2(x, 0);
}

void func_10375962(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1037597A(...);
  func_1037597A(param_1,param_2,param_3,0);
  return;
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_103759BC(int x) {
    int func_103759CD(int, int);
    return func_103759CD(x, 0);
}
#pragma optimize("", on)

#pragma optimize("", on)

void func_10375A5B(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_10378810(param_1);
    func_10378020(param_1 + param_2, param_1, iVar1 + 1);
  }
}
