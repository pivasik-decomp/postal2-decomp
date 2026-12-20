/* 1 function from 0x1022FF10 to 0x1022FF25, found by Ghidra. */
#include "common.h"

void func_1022FF10(unsigned int *param_1, unsigned int *param_2) {
  unsigned int uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
}
