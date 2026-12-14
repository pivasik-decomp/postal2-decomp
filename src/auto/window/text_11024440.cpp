/* 1 function from 0x11024440 to 0x11024444, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_11024440 {
    void func_11024440(void);
};


void C_11024440::func_11024440(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return;
}
