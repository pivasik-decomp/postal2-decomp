/* 23 functions from 0x10144030 to 0x10144FC0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_101441E0(void) {
    int func_10147310(...);
    func_10147310(65536, 196608);
}

void func_10144870(int param_1)
{
  extern undefined D_1015CBF0;
  *(undefined **)(param_1 + 0x50) = ((undefined *)&D_1015CBF0);
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}

