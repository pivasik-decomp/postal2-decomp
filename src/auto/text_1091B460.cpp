/* 4 functions from 0x1091B460 to 0x1091B478, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _calloc_crt(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1091B46C(void) { _calloc_crt(); }
}
#pragma optimize("", on)
