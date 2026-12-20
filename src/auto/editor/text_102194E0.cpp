/* 1 function from 0x102194E0 to 0x102194F5, found by Ghidra. */
#include "common.h"

void func_102194E0(unsigned int *param_1, unsigned int *param_2) {
  unsigned int uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
}
