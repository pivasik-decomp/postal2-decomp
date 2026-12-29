/* 1 function from 0x11113CE0 to 0x11113CED, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
extern "C" int func_11113CE0(int x) {
  return x < 0 ? -x : x;
}
