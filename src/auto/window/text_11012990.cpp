/* 1 function from 0x11012990 to 0x11012994, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_11012990 {
    void func_11012990(void);
};


void C_11012990::func_11012990(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return;
}
