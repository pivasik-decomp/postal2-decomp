/* 3 functions from 0x1091B7B2 to 0x1091B863, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_1091B860(void)
{
  return 0;
}


struct FT { unsigned int lo; unsigned int hi; };
extern "C" unsigned int D_1092B0A0;
extern "C" unsigned int D_1092B0A4;
extern "C" void (__stdcall *_imp__GetSystemTimeAsFileTime)(FT *);
extern "C" unsigned int (__stdcall *_imp__GetCurrentThreadId)(void);
extern "C" unsigned int (__stdcall *_imp__GetCurrentProcessId)(void);
extern "C" int (__stdcall *_imp__QueryPerformanceCounter)(FT *);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1091B7C4(void) {
    FT systime = { 0, 0 };
    FT perfcount;
    unsigned int cookie;
    if (D_1092B0A0 != 0xBB40E64Eu && (D_1092B0A0 & 0xFFFF0000u) != 0) {
        D_1092B0A4 = ~D_1092B0A0;
        return;
    }
    _imp__GetSystemTimeAsFileTime(&systime);
    cookie = systime.hi ^ systime.lo;
    cookie ^= _imp__GetCurrentThreadId();
    cookie ^= _imp__GetCurrentProcessId();
    _imp__QueryPerformanceCounter(&perfcount);
    cookie ^= perfcount.lo ^ perfcount.hi ^ (unsigned int)&cookie;
    if (cookie == 0xBB40E64Eu)
        cookie = 0xBB40E64Fu;
    else if ((cookie & 0xFFFF0000u) == 0)
        cookie |= (cookie | 0x4711u) << 16;
    D_1092B0A0 = cookie;
    D_1092B0A4 = ~cookie;
}
#pragma optimize("", on)

// Fat Sniper 18 (VC6 6.0) naked_asm
extern "C" {
    extern void* _imp___cexit;
    extern void* _imp___exit;
    extern void* _imp__exit;
    void exit();
    void _exit();
    void _cexit();
}

extern "C" __declspec(dllimport) void B14_exit();
#pragma optimize("y", on)
extern "C" void exit() { B14_exit(); }
#pragma optimize("y", off)

extern "C" __declspec(dllimport) void B14_uexit();
#pragma optimize("y", on)
extern "C" void _exit() { B14_uexit(); }
#pragma optimize("y", off)

extern "C" __declspec(dllimport) void B14_cexit();
#pragma optimize("y", on)
extern "C" void _cexit() { B14_cexit(); }
#pragma optimize("y", off)
