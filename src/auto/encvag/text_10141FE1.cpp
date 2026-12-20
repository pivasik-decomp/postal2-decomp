/* 13 functions from 0x10141FE1 to 0x10142273, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" void __fastcall func_10142110(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_101420F4(void* self, void* edx, unsigned int flags) {
  func_10142110(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}
