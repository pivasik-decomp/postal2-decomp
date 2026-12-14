/* 1 function from 0x10214920 to 0x10214924, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10214920 {
    void func_10214920(void);
};


void C_10214920::func_10214920(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
