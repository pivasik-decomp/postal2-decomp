/* 1 function from 0x10704C60 to 0x10704C6F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

short * __fastcall func_10704C60(int *self)
{
  int in_ECX = (int)self;
  short *psVar1;
  
  psVar1 = (short *)0x0;
  if (*(short *)(in_ECX + 0x108) != 0) {
    psVar1 = (short *)(in_ECX + 0x108);
  }
  return psVar1;
}
