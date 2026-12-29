/* 1 function from 0x1102DFC0 to 0x1102DFD5, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_11001EA1(void* self, void* edx, const void* other);
void* __fastcall func_1102DFC0(void* self, void* edx, const void* other) {
  _D_11001EA1(self, edx, other);
  return self;
}
