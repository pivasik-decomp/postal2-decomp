/* 11 functions from 0x10376C0F to 0x10376FE2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10376BE4(int, int, int, int, int);
void func_10376C0F(void) {
    func_10376BE4(0, 0, 0, 0, 0);
}

void func_10376D72(void) {
    int func_10376DB4(...);
    func_10376DB4(10);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10376DC9(void)
{
  int func_10379494(...);
  extern undefined4 D_10389D60;
  int func_10376E26(...);
  int iVar1;
  
  iVar1 = func_10379494(3);
  if (iVar1 != 1) {
    iVar1 = func_10379494(3);
    if (iVar1 != 0) {
      return;
    }
    if (D_10389D60 != 1) {
      return;
    }
  }
  func_10376E26(0xfc);
  func_10376E26(0xff);
  return;
}
#pragma optimize("",on)

extern int D_103870B0[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_10376DB4(int idx) {
 _imp__LeaveCriticalSection(D_103870B0[idx*2]);
}
#pragma optimize("",on)
