/* 10 functions from 0x1006BEEC to 0x1006CB89, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1006C2A5(undefined4 *param_1, undefined4 *param_2)
{
  int func_1006C284(...);
  int iVar1;
  
  iVar1 = func_1006C284(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = func_1006C284(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = func_1006C284(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  func_1006C284(param_1[2],param_2[2],param_1 + 2);
  return;
}
