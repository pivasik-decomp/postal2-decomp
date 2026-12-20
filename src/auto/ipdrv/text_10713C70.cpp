/* 1 function from 0x10713C70 to 0x10713C88, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int __fastcall func_10713C70(int *self)
{
  int in_ECX = (int)self;
  
  return **(int **)(in_ECX + 4) + *(int *)(in_ECX + 8) * 0x1c + 4;
}
