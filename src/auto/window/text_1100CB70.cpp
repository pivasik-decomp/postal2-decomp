/* 1 function from 0x1100CB70 to 0x1100CBD6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned int);
int __stdcall func_1100CB70(int param_1, int param_2, int param_3, int *param_4)
{
  extern int D_11075B54;
  extern int D_11075B58;
  extern int D_11075B50;
  if (D_11075B54 - D_11075B58 < param_3) {
    strncpy((char*)param_2, (const char*)D_11075B50, D_11075B54 - D_11075B58);
    *param_4 = D_11075B54 - D_11075B58;
    return 0;
  }
  strncpy((char*)param_2, (const char*)D_11075B50, param_3);
  D_11075B50 = D_11075B50 + param_3;
  *param_4 = param_3;
  return 0;
}
