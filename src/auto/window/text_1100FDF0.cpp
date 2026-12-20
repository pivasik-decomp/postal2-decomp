/* 1 function from 0x1100FDF0 to 0x1100FE05, found by Ghidra. */
#include "common.h"

void func_1100FDF0(unsigned int *param_1, unsigned int *param_2) {
  unsigned int uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
}
