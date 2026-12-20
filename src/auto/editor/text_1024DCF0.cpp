/* 1 function from 0x1024DCF0 to 0x1024DCFC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int __fastcall func_1024DCF0(int *self)
{
  undefined4* in_ECX = (undefined4*)self;
  
  return in_ECX[1] * 0x148 + *(int *)*in_ECX;
}
