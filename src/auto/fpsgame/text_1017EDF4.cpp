/* 6 functions from 0x1017EDF4 to 0x1017F225, found by Ghidra. */
#include "common.h"

void func_1017F0C3(void)
{
  int func_1017E23C(...);
  int iVar1;
  
  iVar1 = func_1017E23C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_1017E23C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}
