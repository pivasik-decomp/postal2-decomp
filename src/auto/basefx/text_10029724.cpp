/* 6 functions from 0x10029724 to 0x10029B55, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_100299F3(void)
{
  int func_10028B6C(...);
  int iVar1;
  
  iVar1 = func_10028B6C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_10028B6C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}
