/* 2 functions from 0x100238A0 to 0x10023985, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1UIndexBuffer__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10023960(void* self, void* edx, unsigned int flags) {
  __imp___1UIndexBuffer__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x38);
  }
  return self;
}
