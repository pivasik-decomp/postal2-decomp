/* 1 function from 0x1102EB00 to 0x1102EB1E, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall _D_110014CE(void* self, void* edx, const void* other);
void* __fastcall func_1102EB00(void* self, void* edx, const void* other) {
  _D_110014CE(self, edx, other);
  *(int*)((char*)self + 0x3c) = *(int*)((char*)other + 0x3c);
  return self;
}
