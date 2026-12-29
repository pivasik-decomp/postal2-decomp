/* 2 functions from 0x10033AC0 to 0x10033ACC, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_10033AC6(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)

extern "C" {
    void (__cdecl* _imp__RtlUnwind)(void);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall RtlUnwind(int a, int b, int c, int d) { ((void (__stdcall*)(int, int, int, int))_imp__RtlUnwind)(a, b, c, d); }
}
#pragma optimize("", on)
