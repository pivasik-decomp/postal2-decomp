/* 1 function from 0x1020DB20 to 0x1020DB35, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_110014CE(void* self, void* edx, const void* other);
void* __fastcall func_1020DB20(void* self, void* edx, const void* other) {
  _D_110014CE(self, edx, other);
  return self;
}
