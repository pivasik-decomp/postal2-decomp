#include "common.h"

extern "C" void* __fastcall _D_11002554(void* self, void* edx, const void* other);
extern int D_11053610;
void* __fastcall func_11028360(void* self, void* edx, const void* other) {
  _D_11002554(self, edx, other);
  *(void**)self = &D_11053610;
  return self;
}
