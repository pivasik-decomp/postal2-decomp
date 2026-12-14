/* 1 function from 0x10289F10 to 0x10289F37, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 __stdcall func_10289F10(short param_1)
{
  if (((param_1 != 0xd) && (param_1 != 10)) && (param_1 != 0)) {
    return 0;
  }
  return 1;
}
