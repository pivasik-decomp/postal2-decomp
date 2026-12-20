/* 27 functions from 0x1017FDF2 to 0x10180C20, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_10180052(void)
{
  int func_1017E254(...);
  extern undefined D_1019A22C;
  int iVar1;
  
  iVar1 = func_1017E254();
  if (iVar1 == 0) {
    return ((undefined *)&D_1019A22C);
  }
  return (undefined *)(iVar1 + 0xc);
}

undefined * func_10180086(void)
{
  int func_1017E254(...);
  extern undefined D_1019A228;
  int iVar1;
  
  iVar1 = func_1017E254();
  if (iVar1 == 0) {
    return ((undefined *)&D_1019A228);
  }
  return (undefined *)(iVar1 + 8);
}

void func_101803E0(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_10180791(int);
int func_10180434(void) {
    extern int D_101A14B4;
    if (D_101A14B4 == 0) {
        func_10180791(-3);
        D_101A14B4 = 1;
    }
    return 0;
}

void func_10180788(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_10180903(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

extern "C" void func_10180BD5(int, int);
void func_10180C0F(int a0) {
    func_10180BD5(a0, 0);
}

