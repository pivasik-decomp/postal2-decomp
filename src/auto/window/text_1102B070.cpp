/* 1 function from 0x1102B070 to 0x1102B08B, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_11002554(void* self, void* edx, const void* other);
extern int D_11052980;
void* __fastcall func_1102B070(void* self, void* edx, const void* other) {
  _D_11002554(self, edx, other);
  *(void**)self = &D_11052980;
  return self;
}
