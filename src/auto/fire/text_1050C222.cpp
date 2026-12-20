/* 62 functions from 0x1050C222 to 0x1050C909, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1050C4E5(void) {
    int func_1050C992(...);
    func_1050C992(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1050C4EE(int x) {
    int func_1050C445(int);
    return (func_1050C445(x) != 0) - 1;
}

#pragma optimize("y",off)
void __stdcall func_1050C7B3(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1050CC31(...);
  int func_1050C7D6(...);
  if (param_2 == 1) {
    func_1050CC31();
  }
  func_1050C7D6(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

#pragma optimize("", on)

void func_1050C8FE(void) {
    extern int D_10514030;
    D_10514030 = -1;
}

