/* 13 functions from 0x10375557 to 0x10375AA9, found by Ghidra. */
#include "common.h"

extern "C" int func_10378810(int);
extern "C" void func_10378020(int, int, int);
void func_10375A5B(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_10378810(param_1);
    func_10378020(param_1 + param_2, param_1, iVar1 + 1);
  }
}
