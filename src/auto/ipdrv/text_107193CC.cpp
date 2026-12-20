/* 6 functions from 0x107193CC to 0x1071977E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_10719622(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_10719988(...);
  int func_10719645(...);
  if (param_2 == 1) {
    func_10719988();
  }
  func_10719645(param_1,param_2,param_3);
  return;
}

void func_1071976D(void) {
    extern int D_1072F0C0;
    D_1072F0C0 = -1;
}
