/* 1 function from 0x107091F0 to 0x10709239, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_107091F0(byte *param_1, byte *param_2)
{
  *param_2 = *param_1 >> 2;
  param_2[1] = (*param_1 & 3) * '\x10' + (param_1[1] >> 4);
  param_2[2] = (param_1[1] & 0xf) * '\x04' + (param_1[2] >> 6);
  param_2[3] = param_1[2] & 0x3f;
  return;
}
