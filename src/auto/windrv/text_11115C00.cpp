/* 17 functions from 0x11115C00 to 0x11116408, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_11121734[];
extern "C" char D_11123FA0[];
extern "C" char D_11157C88[];
extern "C" void __stdcall func_1111B91C(int, int);
extern "C" __declspec(naked) void func_11115CF9(void) {
    __asm {
        push offset D_11123FA0
        push offset D_11121734
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_1111B91C
        mov eax, dword ptr [ebp-0x4c]
        mov dword ptr [ebp-0x20], eax
        lea eax, [ebp-0x20]
        push offset D_11157C88
        push eax
        call func_1111B91C
    }
}
