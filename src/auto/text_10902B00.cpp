/* 1 function from 0x10902B00 to 0x10902B0F, found by Ghidra. */
#include "common.h"

extern "C" int func_10902B00(int a, int b)
{
  return a >= b ? a : b;
}
