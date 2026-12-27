/* 7 functions from 0x10142280 to 0x10142407, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int func_10142310(undefined4 param_1)
{
  int func_10142280(...);
  int iVar1;
  
  iVar1 = func_10142280(param_1);
  return (iVar1 != 0) - 1;
}

void func_10142390(void)
{
  return;
}


extern void func_10144740();
extern void func_101442E0();
extern void func_10144280();
extern char D_10144370, D_10144350;
extern void* D_1015AA20;
extern void* D_1015AA24;
extern void* D_1015AA28;
extern void* D_1015AA2C;
extern void* D_1015AA30;
extern void* D_1015AA34;
void func_101423A0() {
    void* def=(void*)func_10144740;
    D_1015AA24=(void*)func_101442E0;
    D_1015AA20=def;
    D_1015AA28=&D_10144370;
    D_1015AA2C=(void*)func_10144280;
    D_1015AA30=&D_10144350;
    D_1015AA34=def;
}
