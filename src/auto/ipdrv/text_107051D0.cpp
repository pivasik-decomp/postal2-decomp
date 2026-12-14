/* 1 function from 0x107051D0 to 0x107051D9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_107051D0 {
    bool func_107051D0(void);
};


bool C_107051D0::func_107051D0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) == 0;
}
