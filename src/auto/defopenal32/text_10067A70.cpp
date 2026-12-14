/* 28 functions from 0x10067A70 to 0x10068998, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10068234(int param_1, int param_2)
{
  int func_1006A9C0(...);
  int func_10069D00(...);
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = func_1006A9C0(param_1);
    func_10069D00(param_1 + param_2,param_1,iVar1 + 1);
  }
  return;
}

void func_10068297(void) {
    int func_100682A6(...);
    func_100682A6(0, 0, 1);
}
