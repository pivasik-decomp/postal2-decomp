/* 16 functions from 0x1002F090 to 0x1002FCB1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_1002F446(int param_1)
{
  int func_1002C177(...);
  int func_1002BD6F(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_1002C177();
    *puVar1 = 0x16;
    func_1002BD6F();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_1002F568(void) {
    int func_1002F571(...);
    func_1002F571(1);
}

void func_1002F64C(void) {
    int func_1002BF14(...);
    func_1002BF14(1);
}

