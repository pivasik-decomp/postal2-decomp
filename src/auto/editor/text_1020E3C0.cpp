/* 1 function from 0x1020E3C0 to 0x1020E3D6, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" __declspec(dllimport) void* __fastcall __imp___4UExporter__QAEAAV0_ABV0__Z(void* self, void* edx, const void* other);
void* __fastcall func_1020E3C0(void* self, void* edx, const void* other) {
  __imp___4UExporter__QAEAAV0_ABV0__Z(self, edx, other);
  return self;
}
