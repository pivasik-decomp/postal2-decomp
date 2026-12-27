/* 11 functions from 0x1002BD6F to 0x1002C142, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1002BD44(int, int, int, int, int);
void func_1002BD6F(void) {
    func_1002BD44(0, 0, 0, 0, 0);
}

void func_1002BED2(void) {
    int func_1002BF14(...);
    func_1002BF14(10);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_1002BF29(void)
{
  int func_1002E84D(...);
  extern undefined4 D_10042FA8;
  int func_1002BF86(...);
  int iVar1;
  
  iVar1 = func_1002E84D(3);
  if (iVar1 != 1) {
    iVar1 = func_1002E84D(3);
    if (iVar1 != 0) {
      return;
    }
    if (D_10042FA8 != 1) {
      return;
    }
  }
  func_1002BF86(0xfc);
  func_1002BF86(0xff);
  return;
}
#pragma optimize("",on)

extern int D_10040100[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002BF14(int idx) {
 _imp__LeaveCriticalSection(D_10040100[idx*2]);
}
#pragma optimize("",on)
