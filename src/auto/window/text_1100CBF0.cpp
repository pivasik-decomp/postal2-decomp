/* 1 function from 0x1100CBF0 to 0x1100CC16, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

__declspec(dllimport) int __cdecl ext0(...);
int __stdcall func_1100CBF0(int param_1, int param_2, int param_3, int *param_4)
{
  extern int D_11075B50;
  ext0(D_11075B50,param_2,param_3);
  *param_4 = param_3;
  return 0;
}
