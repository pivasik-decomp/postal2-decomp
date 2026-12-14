/* 1 function from 0x10230680 to 0x10230688, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10230680 {
    bool func_10230680(void);
};


bool C_10230680::func_10230680(void)
{
  int* in_ECX = (int*)this;
  
  return *in_ECX != 0;
}
