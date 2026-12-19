/* 1 function from 0x10716000 to 0x10716018, found by Ghidra. */
#include "common.h"

int __fastcall func_10716000(int* self) {
  int* base = (int*)(*(int*)self[1]);
  return (int)(base + self[2] * 7 + 4);
}
