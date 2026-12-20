/* 16 functions from 0x10379E20 to 0x1037AA41, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_1037A1D6(int param_1)
{
  int func_10377017(...);
  int func_10376C0F(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_10377017();
    *puVar1 = 0x16;
    func_10376C0F();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_1037A2F8(void) {
    int func_1037A301(...);
    func_1037A301(1);
}

void func_1037A3DC(void) {
    int func_10376DB4(...);
    func_10376DB4(1);
}

