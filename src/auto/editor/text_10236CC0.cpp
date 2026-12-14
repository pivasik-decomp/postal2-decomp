/* 1 function from 0x10236CC0 to 0x10236CC9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10236CC0 {
    bool func_10236CC0(void);
};


bool C_10236CC0::func_10236CC0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) != 0;
}
