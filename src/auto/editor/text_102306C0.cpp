/* 1 function from 0x102306C0 to 0x102306F8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_102306C0(float *param_1, float param_2, float *param_3)
{
  *param_1 = *param_3 * param_2;
  param_1[1] = param_3[1] * param_2;
  param_1[2] = param_3[2] * param_2;
  return;
}
