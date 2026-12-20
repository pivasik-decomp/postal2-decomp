/* 1 function from 0x1023D980 to 0x1023D9A5, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1UClassProperty__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_1023D980(void* self, void* edx, unsigned int flags) {
  __imp___1UClassProperty__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x74);
  }
  return self;
}
