/* 20 functions from 0x10379090 to 0x1037980A, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
void func_103792DF(int param_1) {
    int func_10379285(...);
    func_10379285(0, param_1, 0, 4);
}

void func_103796BA(int param_1)
{
  int func_10376275(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_10376275((int *)param_1);
    }
  }
  return;
}
