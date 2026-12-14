/* 1 function from 0x110127B0 to 0x110127B9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_110127B0 {
    bool func_110127B0(void);
};


bool C_110127B0::func_110127B0(void)
{
  int in_ECX = (int)this;
  
  return *(int *)(in_ECX + 4) != 0;
}
