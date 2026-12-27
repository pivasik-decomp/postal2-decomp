/* 146 functions from 0x1091A398 to 0x1091B077, found by Ghidra. */
extern int D_10953BB4;
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent(void);
extern "C" void __cdecl __crt_debugger_hook(int);
extern "C" int __cdecl ___crtUnhandledException(int);
extern "C" void __cdecl ___crtTerminateProcess(unsigned int);

#include "common.h"

void func_1091AD20(void) {
    int _unlock(...);
    _unlock(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1091AD29(int x) {
    int func_1091AC80(int);
    return (func_1091AC80(x) != 0) - 1;
}
#pragma optimize("", on)

extern void __stdcall func_1091AE82(int);
#pragma optimize("", off)
void func_1091AE76(void) {
    func_1091AE82(8);
}
#pragma optimize("", on)

extern int D_1092B0A0;
extern "C" void func_1091AD7B(void);
void __fastcall func_1091B068(int cookie) {
    if (cookie != D_1092B0A0) func_1091AD7B();
}

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_10953C1C;
extern void* D_10953C0C;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1091AC44() {
 if (D_10953C1C) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10953C0C=D_10953C1C=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)
