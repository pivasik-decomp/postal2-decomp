/* 1 function from 0x10226F00 to 0x10226F18, found by Ghidra. */
#include "common.h"

int __fastcall func_10226F00(int* self) {
  int* base = (int*)(*(int*)self[1]);
  return (int)(base + self[2] * 7 + 4);
}
