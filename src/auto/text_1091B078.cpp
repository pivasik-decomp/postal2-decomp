/* 2 functions from 0x1091B078 to 0x1091B084, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl __CxxFrameHandler3(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1091B07E(void) { __CxxFrameHandler3(); }
}
#pragma optimize("", on)
