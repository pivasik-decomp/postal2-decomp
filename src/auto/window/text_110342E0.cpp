/* 1 function from 0x110342E0 to 0x11034366, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall GetClientRect(void* hwnd, void* rect);
extern "C" float _D_11056320;
extern "C" float _D_11051C24;
void* __fastcall func_110342E0(char* self, void* edx_unused, int* out) {
  int r[4];
  GetClientRect(*(void**)(self + 4), r);
  float t = *(float*)(self + 0x48) / 100.0f;
  int w = *(int*)(self + 0x70);
  int x = (int)((r[2] - w - 4) * t + 0.5f);
  out[0] = x;
  out[1] = r[1] + 2;
  out[2] = w + x;
  out[3] = r[3] - 2;
  return out;
}
