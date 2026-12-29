/* 10 functions from 0x10719982 to 0x10719ABE, found by Ghidra. */
#include "common.h"

extern "C" void func_10719A76(void) {
    extern int D_10733754;
    int func_10719A88(...);
    func_10719A88((int)&D_10733754);
}

#pragma optimize("s", on)
extern "C" {
extern unsigned int D_1072F0B0;
extern unsigned int D_1072F0B4;
extern void (__stdcall* _imp__GetSystemTimeAsFileTime)(unsigned int*);
extern unsigned int (__stdcall* _imp__GetCurrentThreadId)(void);
extern unsigned int (__stdcall* _imp__GetCurrentProcessId)(void);
extern int (__stdcall* _imp__QueryPerformanceCounter)(unsigned int*);
}
extern "C" void __cdecl func_10719988(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_1072F0B0;
    if (existing == 0xbb40e64e || (existing & 0xffff0000) == 0) {
        unsigned cookie;
        _imp__GetSystemTimeAsFileTime(ft);
        cookie = ft[0] ^ ft[1];
        cookie ^= _imp__GetCurrentThreadId();
        cookie ^= _imp__GetCurrentProcessId();
        unsigned perf[2];
        _imp__QueryPerformanceCounter(perf);
        cookie ^= perf[0] ^ perf[1];
        cookie ^= (unsigned)&cookie;
        if (cookie == 0xbb40e64e)
            cookie = 0xbb40e64f;
        else if ((cookie & 0xffff0000) == 0)
            cookie |= ((cookie | 0x4711) << 16);
        D_1072F0B0 = cookie;
        D_1072F0B4 = ~cookie;
    } else {
        D_1072F0B4 = ~existing;
    }
}
#pragma optimize("", on)

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl free(void);
    __declspec(dllimport) void __cdecl _malloc_crt(void);
    __declspec(dllimport) void __cdecl _initterm(void);
    __declspec(dllimport) void __cdecl _initterm_e(void);
    __declspec(dllimport) void __cdecl _except_handler4_common(void);
    __declspec(dllimport) void __cdecl __clean_type_info_names_internal(void);
    __declspec(dllimport) void __cdecl EncodePointer(void);
    __declspec(dllimport) void __cdecl DecodePointer(void);
    __declspec(dllimport) void __cdecl IsDebuggerPresent(void);
    __declspec(dllimport) void __cdecl QueryPerformanceCounter(void);
    __declspec(dllimport) void __cdecl GetCurrentProcessId(void);
    __declspec(dllimport) void __cdecl GetCurrentThreadId(void);
    __declspec(dllimport) void __cdecl GetSystemTimeAsFileTime(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_10719982(void) { free(); }
    void __cdecl func_10719A24(void) { _malloc_crt(); }
    void __cdecl func_10719A6A(void) { _initterm(); }
    void __cdecl func_10719A70(void) { _initterm_e(); }
    void __cdecl func_10719A82(void) { _except_handler4_common(); }
    void __cdecl func_10719A88(void) { __clean_type_info_names_internal(); }
    void __cdecl func_10719A8E(void) { EncodePointer(); }
    void __cdecl func_10719A94(void) { DecodePointer(); }
    void __cdecl func_10719A9A(void) { IsDebuggerPresent(); }
    void __cdecl func_10719AA6(void) { QueryPerformanceCounter(); }
    void __cdecl func_10719AAC(void) { GetCurrentProcessId(); }
    void __cdecl func_10719AB2(void) { GetCurrentThreadId(); }
    void __cdecl func_10719AB8(void) { GetSystemTimeAsFileTime(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_10719AA0(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)
