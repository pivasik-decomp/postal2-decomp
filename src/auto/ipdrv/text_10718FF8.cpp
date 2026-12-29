/* 5 functions from 0x10718FF8 to 0x10719064, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1 (1c): 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl __CxxFrameHandler3(void);
    extern void* (__cdecl* const _imp__memset)(void*, int, unsigned int);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_10718FFE(void) { __CxxFrameHandler3(); }
    void* __cdecl func_10719004(void* p, int c, unsigned int n) { return _imp__memset(p, c, n); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp___CxxThrowException)(int, int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_10718FF8(int a0, int a1) { _imp___CxxThrowException(a0, a1); }
}
#pragma optimize("", on)
