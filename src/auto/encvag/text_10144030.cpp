/* 23 functions from 0x10144030 to 0x10144FC0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_101441E0(void) {
    int func_10147310(...);
    func_10147310(65536, 196608);
}

void func_10144740(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int func_10144550(...);
  int func_10144680(...);
  int func_101443D0(...);
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      func_10144550(param_1,param_2,param_4);
      return;
    }
    func_10144680(param_1,param_2,param_4,param_5);
    return;
  }
  func_101443D0(param_1,param_2,param_4,param_5);
  return;
}

void func_10144870(int param_1)
{
  extern undefined D_1015CBF0;
  *(undefined **)(param_1 + 0x50) = ((undefined *)&D_1015CBF0);
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}

