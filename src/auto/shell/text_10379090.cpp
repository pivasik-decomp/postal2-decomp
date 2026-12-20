/* 20 functions from 0x10379090 to 0x1037980A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s", on)
extern "C" void func_10376C4A(int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
void func_103791EE(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_10376C4A(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    EnterCriticalSection(a1 + 0x20);
}

void func_103792DF(int param_1) {
    int func_10379285(...);
    func_10379285(0, param_1, 0, 4);
}

void func_103796BA(int param_1)
{
  int func_10376275(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_10376275((int *)param_1);
    }
  }
  return;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_103796D8(undefined4 param_1)
{
  int func_1037979C(...);
  extern undefined D_103819C8;
  extern undefined D_103819CC;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0xe3;
  do {
    iVar3 = (iVar2 + iVar4) / 2;
    iVar1 = func_1037979C(param_1,*(undefined4 *)(((undefined *)&D_103819C8) + iVar3 * 8),0x55);
    if (iVar1 == 0) {
      return *(undefined4 *)(((undefined *)&D_103819CC) + iVar3 * 8);
    }
    if (iVar1 < 0) {
      iVar2 = iVar3 + -1;
    }
    else {
      iVar4 = iVar3 + 1;
    }
  } while (iVar4 <= iVar2);
  return 0xffffffff;
}
#pragma optimize("",on)

