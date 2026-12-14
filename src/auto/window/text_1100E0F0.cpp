/* 1 function from 0x1100E0F0 to 0x1100E0F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1100E0F0 {
    int func_1100E0F0(void);
};


int C_1100E0F0::func_1100E0F0(void)
{
  int* in_ECX = (int*)this;
  
  return in_ECX[2] - *in_ECX;
}
