/* 1 function from 0x1023DAB0 to 0x1023DAD5, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1UTextBuffer__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_1023DAB0(void* self, void* edx, unsigned int flags) {
  __imp___1UTextBuffer__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x40);
  }
  return self;
}
