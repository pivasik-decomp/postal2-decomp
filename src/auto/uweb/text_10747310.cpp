/* 8 functions from 0x10747310 to 0x107476E2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_10747586(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_10747C48(...);
  int func_107475A9(...);
  if (param_2 == 1) {
    func_10747C48();
  }
  func_107475A9(param_1,param_2,param_3);
  return;
}

void func_107476D1(void) {
    extern int D_10751060;
    D_10751060 = -1;
}
