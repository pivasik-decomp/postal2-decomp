/* 1 function from 0x10219580 to 0x10219584, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10219580 {
    void func_10219580(void);
};


void C_10219580::func_10219580(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
