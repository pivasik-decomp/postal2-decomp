/* 1 function from 0x10230770 to 0x10230774, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10230770 {
    void func_10230770(void);
};


void C_10230770::func_10230770(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
