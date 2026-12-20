/* 21 functions from 0x10184770 to 0x10184F58, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10184B0D(int param_1) {
    int func_10184AB3(...);
    func_10184AB3(0, param_1, 0, 4);
}

undefined4 func_10184D49(int param_1)
{
  int func_10180086(...);
  int func_10182022(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_10180086();
    *puVar1 = 0x16;
    func_10182022();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_10184E6B(void) {
    int func_10184E74(...);
    func_10184E74(1);
}

void func_10184F4F(void) {
    int func_101821C7(...);
    func_101821C7(1);
}

