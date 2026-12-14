/* 1 function from 0x1024DDD0 to 0x1024DDD4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1024DDD0 {
    void func_1024DDD0(void);
};


void C_1024DDD0::func_1024DDD0(void)
{
  int in_ECX = (int)this;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return;
}
