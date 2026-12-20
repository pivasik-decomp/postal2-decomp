/* 1 function from 0x10269780 to 0x102697A5, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1UMeshAnimation__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10269780(void* self, void* edx, unsigned int flags) {
  __imp___1UMeshAnimation__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x54);
  }
  return self;
}
