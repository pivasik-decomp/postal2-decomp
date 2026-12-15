/* 15 functions from 0x1002B416 to 0x1002B967, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
#pragma optimize("s", on)
void func_1002B8EE(unsigned long ms) {
  Sleep(ms);
}
