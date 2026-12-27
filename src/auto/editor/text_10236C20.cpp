/* 1 function from 0x10236C20 to 0x10236C52, found by Ghidra. */
#include "common.h"

extern "C" void __cdecl _D_102036BB();
void* __fastcall func_10236C20(int* self, void* edx, int* a0) {
  self[0] = (int)a0;
  if (a0) {
    self[1] = a0[0xf];
    _D_102036BB();
    return self;
  }
  self[1] = 0;
  _D_102036BB();
  return self;
}
