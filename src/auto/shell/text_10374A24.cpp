/* 6 functions from 0x10374A24 to 0x10374E55, found by Ghidra. */
#include "common.h"

void func_10374CF3(void)
{
  int func_10373E6C(...);
  int iVar1;
  
  iVar1 = func_10373E6C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_10373E6C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}
