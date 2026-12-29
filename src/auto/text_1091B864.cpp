/* 8 functions from 0x1091B864 to 0x1091B952, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl EncodePointer(void);
    __declspec(dllimport) void __cdecl DecodePointer(void);
    __declspec(dllimport) void __cdecl IsDebuggerPresent(void);
    __declspec(dllimport) void __cdecl QueryPerformanceCounter(void);
    __declspec(dllimport) void __cdecl GetCurrentProcessId(void);
    __declspec(dllimport) void __cdecl GetSystemTimeAsFileTime(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1091B928(void) { EncodePointer(); }
    void __cdecl func_1091B92E(void) { DecodePointer(); }
    void __cdecl func_1091B934(void) { IsDebuggerPresent(); }
    void __cdecl func_1091B940(void) { QueryPerformanceCounter(); }
    void __cdecl func_1091B946(void) { GetCurrentProcessId(); }
    void __cdecl func_1091B94C(void) { GetSystemTimeAsFileTime(); }
}
#pragma optimize("", on)
