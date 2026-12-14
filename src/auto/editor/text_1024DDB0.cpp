/* 1 function from 0x1024DDB0 to 0x1024DDB4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1024DDB0 {
    void func_1024DDB0(void);
};


void C_1024DDB0::func_1024DDB0(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
