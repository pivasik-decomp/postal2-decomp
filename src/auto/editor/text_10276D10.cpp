/* 1 function from 0x10276D10 to 0x10276D14, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10276D10 {
    void func_10276D10(void);
};


void C_10276D10::func_10276D10(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
