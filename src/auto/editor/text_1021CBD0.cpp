/* 1 function from 0x1021CBD0 to 0x1021CBD9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1021CBD0 {
    bool func_1021CBD0(void);
};


bool C_1021CBD0::func_1021CBD0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) != 0;
}
