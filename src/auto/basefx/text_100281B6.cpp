/* 2 functions from 0x100281B6 to 0x100281DA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_100281B6(void)
{
  int func_10028B6C(...);
  int func_10028182(...);
  int iVar1;
  
  iVar1 = func_10028B6C();
  if (*(code **)(iVar1 + 0x7c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x7c))();
  }
  func_10028182();
  return;
}
