/* 1 function from 0x1101ADB0 to 0x1101ADB7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1101ADB0 {
    int func_1101ADB0(void);
};


int C_1101ADB0::func_1101ADB0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4);
}
