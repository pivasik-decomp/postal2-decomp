/* 1 function from 0x1070A1E0 to 0x1070A1FF, found by Ghidra. */
#include "common.h"

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void func_1070A1E0(void* Dest, unsigned int Count) {
  memset(Dest, 0, Count);
}
