/* 1 function from 0x10025D90 to 0x10025E54, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall __imp___0USpriteEmitter__QAE_ABV0__Z(void* self, void* edx, const void* other);
extern "C" int _D_10035D08;
void* __fastcall func_10025D90(void* self, void* edx, const void* other) {
  __imp___0USpriteEmitter__QAE_ABV0__Z(self, 0, other);
  *(int*)self = (int)&_D_10035D08;
  return self;
}
