/* 1 function from 0x10916D90 to 0x10916DA7, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);

int __stdcall func_10916D90(int a, int b, int c, int d) {
    if (b == 2) {
        PostQuitMessage(0);
    }
    return 0;
}
