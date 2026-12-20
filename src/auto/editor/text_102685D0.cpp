/* 1 function from 0x102685D0 to 0x102685E9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_102685D0(undefined2 *param_1, undefined2 *param_2)
{
  undefined2 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}
