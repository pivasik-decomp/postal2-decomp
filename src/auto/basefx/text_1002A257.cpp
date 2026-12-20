/* 13 functions from 0x1002A257 to 0x1002A7A9, found by Ghidra. */
#include "common.h"

extern "C" int func_1002D970(int);
extern "C" void func_1002D180(int, int, int);
void func_1002A75B(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_1002D970(param_1);
    func_1002D180(param_1 + param_2, param_1, iVar1 + 1);
  }
}
