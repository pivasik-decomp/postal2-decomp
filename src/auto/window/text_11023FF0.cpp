/* 1 function from 0x11023FF0 to 0x11024008, found by Ghidra. */
#include "common.h"

int __fastcall func_11023FF0(int* self) {
  int* base = (int*)(*(int*)self[1]);
  return (int)(base + self[2] * 7 + 4);
}
