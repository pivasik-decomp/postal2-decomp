/* 1 function from 0x10230A60 to 0x10230A71, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

uint func_10230A60(int param_1, uint param_2)
{
  return *(uint *)(param_1 + 700) & param_2;
}
