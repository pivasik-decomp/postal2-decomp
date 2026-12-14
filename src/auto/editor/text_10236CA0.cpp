/* 1 function from 0x10236CA0 to 0x10236CA9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10236CA0 {
    bool func_10236CA0(void);
};


bool C_10236CA0::func_10236CA0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) != 0;
}
