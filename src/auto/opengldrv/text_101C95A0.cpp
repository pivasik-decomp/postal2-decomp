/* 22 functions from 0x101C95A0 to 0x101CA511, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

uint func_101CA340(uint param_1)
{
  return (param_1 >> 4 & 0xff0) + (param_1 >> 0x10 & 0xf) ^ param_1 & 0xfff;
}

undefined4 func_101CA370(int param_1)
{
  if (((param_1 != 3) && (param_1 != 7)) && (param_1 != 8)) {
    return 0;
  }
  return 1;
}
