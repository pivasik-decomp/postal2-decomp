/* 1 function from 0x11115340 to 0x11115347, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_11115340 {
    int func_11115340(void);
};


int C_11115340::func_11115340(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4);
}
