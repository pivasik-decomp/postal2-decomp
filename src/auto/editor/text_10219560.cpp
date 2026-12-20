/* 1 function from 0x10219560 to 0x1021956E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int __fastcall func_10219560(int *self)
{
  undefined4* in_ECX = (undefined4*)self;
  
  return *(int *)*in_ECX + in_ECX[1] * 0x18;
}
