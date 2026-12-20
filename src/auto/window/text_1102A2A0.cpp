/* 1 function from 0x1102A2A0 to 0x1102A2BB, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_11002554(void* self, void* edx, const void* other);
extern int D_11054890;
void* __fastcall func_1102A2A0(void* self, void* edx, const void* other) {
  _D_11002554(self, edx, other);
  *(void**)self = &D_11054890;
  return self;
}
