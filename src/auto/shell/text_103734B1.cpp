/* 2 functions from 0x103734B1 to 0x103734D5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_103734B1(void)
{
  int func_10373E6C(...);
  int func_1037347D(...);
  int iVar1;
  
  iVar1 = func_10373E6C();
  if (*(code **)(iVar1 + 0x7c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x7c))();
  }
  func_1037347D();
  return;
}
