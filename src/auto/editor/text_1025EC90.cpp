/* 1 function from 0x1025EC90 to 0x1025ECA2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

bool func_1025EC90(uint param_1)
{
  return (param_1 - 1 & param_1) == 0;
}
