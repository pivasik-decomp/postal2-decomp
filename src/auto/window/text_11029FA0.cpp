/* 1 function from 0x11029FA0 to 0x11029FCA, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_11002554(void* self, void* edx, const void* other);
extern int D_1104B900;
extern int D_11052BFC;
void* __fastcall func_11029FA0(void* self, void* edx, const void* other) {
  _D_11002554(self, edx, other);
  *(void**)self = &D_1104B900;
  *(int*)((char*)self + 0x3c) = *(int*)((char*)other + 0x3c);
  *(void**)self = &D_11052BFC;
  return self;
}
