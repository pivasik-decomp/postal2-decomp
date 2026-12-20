/* 1 function from 0x1102A7F0 to 0x1102A80B, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_11002554(void* self, void* edx, const void* other);
extern int D_110530D8;
void* __fastcall func_1102A7F0(void* self, void* edx, const void* other) {
  _D_11002554(self, edx, other);
  *(void**)self = &D_110530D8;
  return self;
}
