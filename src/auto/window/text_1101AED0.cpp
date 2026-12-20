/* 1 function from 0x1101AED0 to 0x1101AEE8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int __fastcall func_1101AED0(int *self)
{
  int in_ECX = (int)self;
  
  return **(int **)(in_ECX + 4) + *(int *)(in_ECX + 8) * 0x1c + 4;
}
