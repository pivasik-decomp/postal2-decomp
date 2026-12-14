/* 1 function from 0x10712630 to 0x10712634, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10712630 {
    void func_10712630(void);
};


void C_10712630::func_10712630(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return;
}
