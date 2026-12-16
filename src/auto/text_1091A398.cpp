/* 146 functions from 0x1091A398 to 0x1091B077, found by Ghidra. */
extern int D_10953BB4;
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent(void);
extern "C" void __cdecl __crt_debugger_hook(int);
extern "C" int __cdecl ___crtUnhandledException(int);
extern "C" void __cdecl ___crtTerminateProcess(unsigned int);
extern "C" __declspec(dllimport) int __stdcall RtlCreateUnicodeString(void *, const wchar_t *, unsigned short);

#include "common.h"

void func_1091AD20(void) {
    int _unlock(...);
    _unlock(8);
}

extern int D_1092B0A0;
extern "C" void func_1091AD7B(void);
void __fastcall func_1091B068(int cookie) {
    if (cookie != D_1092B0A0) func_1091AD7B();
}

