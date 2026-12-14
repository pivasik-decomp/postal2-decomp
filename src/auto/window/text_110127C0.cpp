/* 1 function from 0x110127C0 to 0x110127C9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_110127C0 {
    bool func_110127C0(void);
};


bool C_110127C0::func_110127C0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) != 0;
}
