/* 1 function from 0x1024DDA0 to 0x1024DDA4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1024DDA0 {
    void func_1024DDA0(void);
};


void C_1024DDA0::func_1024DDA0(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
