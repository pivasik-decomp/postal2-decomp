/* 13 functions from 0x10719780 to 0x10719838, found by Ghidra. */
#include "common.h"

extern "C" int D_1072F0B0;
extern "C" void __fastcall func_10718FE8(int);
extern "C" int __cdecl func_10719A82(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" int func_107197D9(int a0, int a1, int a2, int a3) {
  return func_10719A82(&D_1072F0B0, func_10718FE8, a0, a1, a2, a3);
}

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _lock(void);
    __declspec(dllimport) void __cdecl _unlock(void);
    __declspec(dllimport) void __cdecl _calloc_crt(void);
    __declspec(dllimport) void __cdecl __dllonexit(void);
    __declspec(dllimport) void __cdecl _crt_debugger_hook(void);
    __declspec(dllimport) void __cdecl __crtUnhandledException(void);
    __declspec(dllimport) void __cdecl __crtTerminateProcess(void);
    __declspec(dllimport) void __cdecl __CppXcptFilter(void);
    __declspec(dllimport) void __cdecl _amsg_exit(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_107197FC(void) { _lock(); }
    void __cdecl func_10719802(void) { _unlock(); }
    void __cdecl func_10719808(void) { _calloc_crt(); }
    void __cdecl func_1071980E(void) { __dllonexit(); }
    void __cdecl func_1071981A(void) { _crt_debugger_hook(); }
    void __cdecl func_10719820(void) { __crtUnhandledException(); }
    void __cdecl func_10719826(void) { __crtTerminateProcess(); }
    void __cdecl func_1071982C(void) { __CppXcptFilter(); }
    void __cdecl func_10719832(void) { _amsg_exit(); }
}
#pragma optimize("", on)
