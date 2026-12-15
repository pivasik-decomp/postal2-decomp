/* 1 function from 0x1102EB30 to 0x1102EB45, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" void* __fastcall _D_110014CE(void* self, void* edx, const void* other);
void* __fastcall func_1102EB30(void* self, void* edx, const void* other) {
  _D_110014CE(self, edx, other);
  return self;
}
