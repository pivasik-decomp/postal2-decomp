/* 1 function from 0x1102EC80 to 0x1102EC95, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_110014CE(void* self, void* edx, const void* other);
void* __fastcall func_1102EC80(void* self, void* edx, const void* other) {
  _D_110014CE(self, edx, other);
  return self;
}
