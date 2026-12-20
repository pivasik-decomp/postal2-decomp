/* 1 function from 0x1021AFF0 to 0x1021B014, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

__declspec(dllimport) int __cdecl ext0(...);
__declspec(dllimport) int __cdecl ext1(...);
void func_1021AFF0(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int uVar1;
  
  uVar1 = ext1(param_1,param_2,param_3,param_4,param_5);
  ext0(uVar1);
  return;
}
