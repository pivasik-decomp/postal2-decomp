/* 9 functions from 0x10065620 to 0x1006603B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_1012EC84;
extern "C" void func_10066003(void);
extern "C" int func_10067DF5(void);
void __fastcall func_10067DA5(void);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10065C30(undefined4 param_1)
{
  int func_10065C42(...);
  extern undefined4 D_1012EC9C;
  func_10065C42(param_1,D_1012EC9C);
  return;
}
#pragma optimize("",on)

void func_10065FEB(void) {
    func_10066003();
    D_1012EC84 = func_10067DF5();
    __asm {
        call func_10067DA5
        fnclex
    }
}

void func_10066002(void)
{
  return;
}
