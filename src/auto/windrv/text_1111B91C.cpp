/* 3 functions from 0x1111B91C to 0x1111B982, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl __CxxFrameHandler3(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1111B922(void) { __CxxFrameHandler3(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp___CxxThrowException)(int, int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1111B91C(int a0, int a1) { _imp___CxxThrowException(a0, a1); }
}
#pragma optimize("", on)
