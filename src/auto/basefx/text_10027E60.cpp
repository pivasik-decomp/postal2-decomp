/* 10 functions from 0x10027E60 to 0x100281B5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_10036190;
void __fastcall func_1002A820(void *, void *);
void __fastcall func_1002A89B(void *, void *);
extern "C" void __fastcall func_10027E60(void *a0) {
    func_1002A89B(a0, &D_10036190);
}

extern "C" void __fastcall func_10027E6A(void *a0) {
    func_1002A820(a0, &D_10036190);
}

#pragma optimize("y",off)
extern "C" void __stdcall func_10027FF4(undefined4 param_1, int param_2, undefined4 param_3)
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


extern "C" int __stdcall func_10027E82(void *module, int reason, void *reserved);
extern "C" int __cdecl func_1002ADC5(void *arg4, int arg5);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10028125(void *module, int reason, void *reserved, void *arg4, int arg5) {
    if (reason == 1) {
        func_10027E82(module, 0, reserved);
    }
    return func_1002ADC5(arg4, arg5);
}
#pragma optimize("", on)
