/* 3 functions from 0x10181EC5 to 0x10182021, found by Ghidra. */
#include "common.h"

extern "C" void func_10181FEA(int a0) {
    extern int D_1019FBE0;
    D_1019FBE0 = a0;
}


extern "C" void *D_1019FBE0;
extern "C" void *(__stdcall* _imp__DecodePointer)(void*);
extern "C" __declspec(noreturn) void __cdecl func_10182032(const void*, const void*, const void*, unsigned int, unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" __declspec(naked) void __cdecl func_10181FF7(const void *, const void *, const void *, unsigned int, unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        push dword ptr [D_1019FBE0]
        call dword ptr [_imp__DecodePointer]
        test eax, eax
        je fallback
        pop ebp
        jmp eax
    fallback:
        push dword ptr [ebp+0x18]
        push dword ptr [ebp+0x14]
        push dword ptr [ebp+0x10]
        push dword ptr [ebp+0x0C]
        push dword ptr [ebp+0x08]
        call func_10182032
    }
}
#pragma optimize("", on)

