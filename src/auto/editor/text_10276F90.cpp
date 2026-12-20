/* 1 function from 0x10276F90 to 0x10276FB5, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1UDelegateProperty__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10276F90(void* self, void* edx, unsigned int flags) {
  __imp___1UDelegateProperty__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x70);
  }
  return self;
}
