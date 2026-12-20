/* 1 function from 0x110128A0 to 0x110128D8, found by Ghidra. */
#include "common.h"

void func_110128A0(float *param_1, float param_2, float *param_3)
{
  *param_1 = *param_3 * param_2;
  param_1[1] = param_3[1] * param_2;
  param_1[2] = param_3[2] * param_2;
  return;
}
