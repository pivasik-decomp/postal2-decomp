/* 6 functions from 0x1103DDE0 to 0x1103E186, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_1103E02A(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1103E6A8(...);
  int func_1103E04D(...);
  if (param_2 == 1) {
    func_1103E6A8();
  }
  func_1103E04D(param_1,param_2,param_3);
  return;
}

void func_1103E175(void) {
    extern int D_11075030;
    D_11075030 = -1;
}
