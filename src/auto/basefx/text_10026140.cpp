/* 3 functions from 0x10026140 to 0x1002632A, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_10035494[];
extern "C" char D_10035DD8[];
extern "C" char D_1003B0C8[];
extern "C" void __stdcall func_10027942(int, int);
extern "C" __declspec(naked) void func_100262F3(void) {
    __asm {
        push offset D_10035DD8
        push offset D_10035494
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_10027942
        mov eax, dword ptr [ebp-0x20]
        mov dword ptr [ebp-0x18], eax
        push offset D_1003B0C8
        lea eax, [ebp-0x18]
        push eax
        call func_10027942
    }
}
