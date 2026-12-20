/* 6 functions from 0x1111B990 to 0x1111BD3C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_1111BBE0(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1111C298(...);
  int func_1111BC03(...);
  if (param_2 == 1) {
    func_1111C298();
  }
  func_1111BC03(param_1,param_2,param_3);
  return;
}

void func_1111BD2B(void) {
    extern int D_1115B020;
    D_1115B020 = -1;
}
