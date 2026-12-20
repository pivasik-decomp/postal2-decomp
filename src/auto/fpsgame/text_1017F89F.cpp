/* 13 functions from 0x1017F89F to 0x1017FDF1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_1017FC2A(int, int);
#pragma optimize("s", on)
void func_1017FC19(undefined4 param_1)
{
  func_1017FC2A(param_1,0);
  return;
}

void func_1017FCAA(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1017FCC2(...);
  func_1017FCC2(param_1,param_2,param_3,0);
  return;
}

extern "C" void func_1017FD15(int, int);
void func_1017FD04(undefined4 param_1)
{
  func_1017FD15(param_1,0);
  return;
}

extern "C" int func_10183160(int);
extern "C" void func_10182960(int, int, int);
void func_1017FDA3(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_10183160(param_1);
    func_10182960(param_1 + param_2, param_1, iVar1 + 1);
  }
}

#pragma optimize("", on)
