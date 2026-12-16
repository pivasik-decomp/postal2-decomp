/* 9 functions from 0x10065620 to 0x1006603B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_1012EC84;
extern "C" void func_10066003(void);
extern "C" int func_10067DF5(void);
void __fastcall func_10067DA5(void);
void func_10065FEB(void) {
    func_10066003();
    D_1012EC84 = func_10067DF5();
    func_10067DA5();
}

void func_10066002(void)
{
  return;
}
