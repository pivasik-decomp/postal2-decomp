/* 3 functions from 0x10029068 to 0x100294CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_100290E3(int *param_1)
{
  int func_10028B6C(...);
  int iVar1;
  
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) &&
      ((param_1[5] == 0x19930520 || ((param_1[5] == 0x19930521 || (param_1[5] == 0x19930522)))))) &&
     (param_1[7] == 0)) {
    iVar1 = func_10028B6C();
    *(undefined4 *)(iVar1 + 0x3ac) = 1;
    return 1;
  }
  return 0;
}
#pragma optimize("",on)
