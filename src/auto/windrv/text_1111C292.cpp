/* 13 functions from 0x1111C292 to 0x1111C3DA, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" {
extern unsigned int D_1115B018;
extern unsigned int D_1115B01C;
extern void (__stdcall* _imp__GetSystemTimeAsFileTime)(unsigned int*);
extern unsigned int (__stdcall* _imp__GetCurrentThreadId)(void);
extern unsigned int (__stdcall* _imp__GetCurrentProcessId)(void);
extern int (__stdcall* _imp__QueryPerformanceCounter)(unsigned int*);
}
extern "C" void __cdecl func_1111C298(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_1115B018;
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
        D_1115B018 = cookie;
        D_1115B01C = ~cookie;
    } else {
        D_1115B01C = ~existing;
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
    __declspec(dllimport) void __cdecl _crt_debugger_hook(void);
    __declspec(dllimport) void __cdecl __crtUnhandledException(void);
    __declspec(dllimport) void __cdecl __crtTerminateProcess(void);
    __declspec(dllimport) void __cdecl __clean_type_info_names_internal(void);
    __declspec(dllimport) void __cdecl EncodePointer(void);
    __declspec(dllimport) void __cdecl DecodePointer(void);
    __declspec(dllimport) void __cdecl IsDebuggerPresent(void);
    __declspec(dllimport) void __cdecl QueryPerformanceCounter(void);
    __declspec(dllimport) void __cdecl GetSystemTimeAsFileTime(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1111C292(void) { free(); }
    void __cdecl func_1111C334(void) { _malloc_crt(); }
    void __cdecl func_1111C37A(void) { _initterm(); }
    void __cdecl func_1111C380(void) { _initterm_e(); }
    void __cdecl func_1111C398(void) { _except_handler4_common(); }
    void __cdecl func_1111C39E(void) { _crt_debugger_hook(); }
    void __cdecl func_1111C3A4(void) { __crtUnhandledException(); }
    void __cdecl func_1111C3AA(void) { __crtTerminateProcess(); }
    void __cdecl func_1111C3B0(void) { __clean_type_info_names_internal(); }
    void __cdecl func_1111C3B6(void) { EncodePointer(); }
    void __cdecl func_1111C3BC(void) { DecodePointer(); }
    void __cdecl func_1111C3C2(void) { IsDebuggerPresent(); }
    void __cdecl func_1111C3CE(void) { QueryPerformanceCounter(); }
    void __cdecl func_1111C3D4(void) { GetSystemTimeAsFileTime(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1111C3C8(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)
