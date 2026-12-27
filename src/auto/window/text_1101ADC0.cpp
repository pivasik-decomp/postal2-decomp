/* 1 function from 0x1101ADC0 to 0x1101ADF4, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
int* __fastcall func_1101ADC0(int* self, void* edx, int* out, int x, int y) {
  out[0] = self[0] + x;
  out[1] = self[1] + y;
  out[2] = self[2] - x;
  out[3] = self[3] - y;
  return out;
}
