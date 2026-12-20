/* 7 functions from 0x102A252E to 0x102A28DA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_102A277E(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_102A2C68(...);
  int func_102A27A1(...);
  if (param_2 == 1) {
    func_102A2C68();
  }
  func_102A27A1(param_1,param_2,param_3);
  return;
}

void func_102A28C9(void) {
    extern int D_1030A134;
    D_1030A134 = -1;
}
