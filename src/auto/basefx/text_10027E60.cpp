/* 10 functions from 0x10027E60 to 0x100281B5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_10036190;
void __fastcall func_1002A820(void *, void *);
void __fastcall func_1002A89B(void *, void *);
void __fastcall func_10027E60(void *a0) {
    func_1002A89B(a0, &D_10036190);
}

void __fastcall func_10027E6A(void *a0) {
    func_1002A820(a0, &D_10036190);
}

#pragma optimize("y",off)
void __stdcall func_10027FF4(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1002B44E(...);
  int func_10028017(...);
  if (param_2 == 1) {
    func_1002B44E();
  }
  func_10028017(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

