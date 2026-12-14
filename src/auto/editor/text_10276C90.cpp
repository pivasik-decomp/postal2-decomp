/* 1 function from 0x10276C90 to 0x10276C99, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10276C90 {
    bool func_10276C90(void);
};


bool C_10276C90::func_10276C90(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) != 0;
}
