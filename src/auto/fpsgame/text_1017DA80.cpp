/* 4 functions from 0x1017DA80 to 0x1017DAED, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1017DA80(void)
{
  int func_1017E23C(...);
  int func_1017DA4C(...);
  int iVar1;
  
  iVar1 = func_1017E23C();
  if (*(code **)(iVar1 + 0x7c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x7c))();
  }
  func_1017DA4C();
  return;
}
