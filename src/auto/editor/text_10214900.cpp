/* 1 function from 0x10214900 to 0x1021490E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int __fastcall func_10214900(int *self)
{
  undefined4* in_ECX = (undefined4*)self;
  
  return *(int *)*in_ECX + in_ECX[1] * 0xc;
}
