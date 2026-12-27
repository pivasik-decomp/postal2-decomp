/* 1 function from 0x11011640 to 0x110116F9, found by Ghidra. */
#include "common.h"

extern "C" int _D_11075C34;
extern "C" int _D_1104DB9C;
extern "C" int _D_1104B7D8;
extern "C" void _D_11001505();
void* __fastcall func_11011640(int* self, void* edx, int a0, int a1, int a2, int a3, int a4, int a5) {
  reinterpret_cast<void (__thiscall*)(void*,int,int,int)>(&_D_11001505)(self,a0,a1,a5 ? a5 : _D_11075C34);
  *reinterpret_cast<volatile int*>(self) = (int)&_D_1104DB9C;
  self[0x11] = a3;
  self[0x12] = a4;
  self[0x10] = (int)&_D_1104B7D8;
  self[0x13] = (int)&_D_1104B7D8; self[0x14] = 0; self[0x15] = 0;
  self[0x16] = (int)&_D_1104B7D8; self[0x17] = 0; self[0x18] = 0;
  self[0x19] = (int)&_D_1104B7D8; self[0x1a] = 0; self[0x1b] = 0;
  self[0x1c] = (int)&_D_1104B7D8; self[0x1d] = 0; self[0x1e] = 0;
  self[0x1f] = (int)&_D_1104B7D8; self[0x20] = 0; self[0x21] = 0;
  self[0x23] = 0;
  return self;
}
