/* 53 functions from 0x1014B040 to 0x1014C039, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int func_1014BA17(void) {
    extern int D_10156168;
    return (int)&D_10156168;
}

int func_1014BC00(void)
{
  int func_101547C7(...);
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547C7();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 0) {
    iVar1 = func_101547A1();
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

