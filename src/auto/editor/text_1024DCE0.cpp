/* 1 function from 0x1024DCE0 to 0x1024DCEB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1024DCE0 {
    int func_1024DCE0(void);
};


int C_1024DCE0::func_1024DCE0(void)
{
  undefined4* in_ECX = (undefined4*)this;
  
  return in_ECX[1] * 0x40 + *(int *)*in_ECX;
}
