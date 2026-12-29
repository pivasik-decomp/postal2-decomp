/* 2 functions from 0x1037E190 to 0x1037E19C, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__RtlUnwind)(int, int, int, int);
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1037E190(int a0, int a1, int a2, int a3) { _imp__RtlUnwind(a0, a1, a2, a3); }
    void __stdcall func_1037E196(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)
