/* 11 functions from 0x10182022 to 0x101823F5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10181FF7(int, int, int, int, int);
void func_10181FF7(void*, void*, void*, void*, void*);
void func_10182022(void) {
    func_10181FF7(0, 0, 0, 0, 0);
}

void func_10182185(void) {
    int func_101821C7(...);
    func_101821C7(10);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_101821DC(void)
{
  int func_10184B23(...);
  extern undefined4 D_1019FD38;
  int func_10182239(...);
  int iVar1;
  
  iVar1 = func_10184B23(3);
  if (iVar1 != 1) {
    iVar1 = func_10184B23(3);
    if (iVar1 != 0) {
      return;
    }
    if (D_1019FD38 != 1) {
      return;
    }
  }
  func_10182239(0xfc);
  func_10182239(0xff);
  return;
}
#pragma optimize("",on)

extern int D_1019A9D8[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_101821C7(int idx) {
 _imp__LeaveCriticalSection(D_1019A9D8[idx*2]);
}
#pragma optimize("",on)
