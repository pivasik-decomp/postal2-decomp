/* 1 function from 0x10023A40 to 0x10023A78, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" undefined4 __stdcall func_10023A40(undefined4 *param_1)
{
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 4;
  param_1[3] = 2;
  param_1[4] = 2;
  param_1[5] = 4;
  return 3;
}
