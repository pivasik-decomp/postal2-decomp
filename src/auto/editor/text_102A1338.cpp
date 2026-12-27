/* 116 functions from 0x102A1338 to 0x102A1B4D, found by Ghidra. */
#include "common.h"

extern "C" __declspec(noreturn) void __cdecl func_102A28D4(void);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_102A1AC1(int** p) {
 if(**p != 0xe06d7363) return 0;
 func_102A28D4();
}
#pragma optimize("",on)
