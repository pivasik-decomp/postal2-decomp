/* 1 function from 0x11028770 to 0x1102878B, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_11002356(void* self, void* edx, const void* other);
extern int D_11053C58;
void* __fastcall func_11028770(void* self, void* edx, const void* other) {
  _D_11002356(self, edx, other);
  *(void**)self = &D_11053C58;
  return self;
}
