/* 65 functions from 0x1014C039 to 0x1014D026, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1014CE0D {
    int unk0;
    int unk4;
    C_1014CE0D* func_1014CE0D(int a0);
};


undefined4 func_1014C60E(void)
{
  int func_1015444E(...);
  int iVar1;
  
  iVar1 = func_1015444E();
  return *(undefined4 *)(iVar1 + 0xc4);
}

int func_1014C841(void) {
    int func_1014B420(...);
    func_1014B420();
    return 0;
}

void func_1014C8A4(void)
{
  int func_101547C7(...);
  int iVar1;
  
  iVar1 = func_101547C7();
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}

int func_1014CB33(void) {
    extern int D_1015A444;
    return (int)&D_1015A444;
}

int func_1014CD96(void) {
    extern int D_10156558;
    return (int)&D_10156558;
}

C_1014CE0D* C_1014CE0D::func_1014CE0D(int a0) {
    extern int D_1015691C;
    unk0 = (int)&D_1015691C;
    unk4 = a0;
    return this;
}

