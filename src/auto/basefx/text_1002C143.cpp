/* 32 functions from 0x1002C143 to 0x1002D032, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_1002C143(void)
{
  int func_10028B84(...);
  extern undefined D_1004038C;
  int iVar1;
  
  iVar1 = func_10028B84();
  if (iVar1 == 0) {
    return ((undefined *)&D_1004038C);
  }
  return (undefined *)(iVar1 + 0xc);
}

undefined * func_1002C177(void)
{
  int func_10028B84(...);
  extern undefined D_10040388;
  int iVar1;
  
  iVar1 = func_10028B84();
  if (iVar1 == 0) {
    return ((undefined *)&D_10040388);
  }
  return (undefined *)(iVar1 + 8);
}

void func_1002C1F1(int a0) {
    extern int D_100435D8;
    D_100435D8 = a0;
}

void func_1002C20B(int a0) {
    extern int D_100435DC;
    extern int D_100435E0;
    extern int D_100435E4;
    extern int D_100435E8;
    D_100435DC = a0;
    D_100435E0 = a0;
    D_100435E4 = a0;
    D_100435E8 = a0;
}

void func_1002C41C(int a0) {
    extern int D_100435F0;
    D_100435F0 = a0;
}

void func_1002C77D(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_1002C8F8(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_1002CFDE(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

