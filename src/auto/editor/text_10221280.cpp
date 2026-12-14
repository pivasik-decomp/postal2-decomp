/* 1 function from 0x10221280 to 0x10221284, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10221280 {
    void func_10221280(void);
};


void C_10221280::func_10221280(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return;
}
