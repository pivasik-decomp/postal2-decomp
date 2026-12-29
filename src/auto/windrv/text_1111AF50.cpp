/* 1 function from 0x1111AF50 to 0x1111AF65, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
extern "C" bool func_1111AF50(short param_1) {
  return (unsigned short)(param_1 - 0x30) <= 9;
}
