/* 1 function from 0x107167D0 to 0x107167EF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_107167D0(undefined1 *param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4, undefined1 param_5)
{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}
