/* 1 function from 0x102091D0 to 0x102091DB, found by Ghidra. */
#include "common.h"

extern "C" int _D_102B9B34;
void* __fastcall func_102091D0(int* self, void* edx, int a0) {
  self[0] = (int)&_D_102B9B34;
  return self;
}
