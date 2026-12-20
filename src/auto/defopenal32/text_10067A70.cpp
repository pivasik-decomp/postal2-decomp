/* 28 functions from 0x10067A70 to 0x10068998, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s", on)
extern u8 D_1012ECAC;
extern "C" void func_10068020(int, int, int);
void func_10067DA5(void) {
    int func_1006A0CD(...);
    func_1006A0CD(65536, 196608);
}

void func_100681C0(int a0, int a1, int a2) {
    D_1012ECAC = 1;
    func_10068020(a0, a1, a2);
    D_1012ECAC = 0;
}

void func_100681E3(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int func_10067F1C(...);
  int func_100680FE(...);
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    func_10067F1C(param_1,param_2,param_4,param_5);
  }
  else {
    if (param_3 == 0x66) {
      func_10068020(param_1,param_2,param_4);
      return;
    }
    func_100680FE(param_1,param_2,param_4,param_5);
  }
  return;
}

#pragma optimize("", on)

void func_10068234(int param_1, int param_2)
{
  int func_1006A9C0(...);
  int func_10069D00(...);
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = func_1006A9C0(param_1);
    func_10069D00(param_1 + param_2,param_1,iVar1 + 1);
  }
  return;
}

void func_10068297(void) {
    int func_100682A6(...);
    func_100682A6(0, 0, 1);
}

void func_10068679(const char* cmdstart, char** argv, char* args, int* numargs, int* numchars) {}

