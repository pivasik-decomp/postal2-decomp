/* 1 function from 0x1024E2A0 to 0x1024E2C5, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1ULevelSummary__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_1024E2A0(void* self, void* edx, unsigned int flags) {
  __imp___1ULevelSummary__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x78);
  }
  return self;
}
