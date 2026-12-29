/* 1 function from 0x1100CBF0 to 0x1100CC16, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" __declspec(dllimport) char* __cdecl strncat(char*, const char*, unsigned int);
int __stdcall func_1100CBF0(int param_1, int param_2, int param_3, int *param_4)
{
  extern int D_11075B50;
  strncat((char*)D_11075B50, (const char*)param_2, param_3);
  *param_4 = param_3;
  return 0;
}
