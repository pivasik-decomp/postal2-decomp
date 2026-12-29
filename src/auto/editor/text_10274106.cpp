/* 2 functions from 0x10274106 to 0x10274146, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_102BAF48[];
extern "C" char D_102D0C9C[];
extern "C" char D_102E55CC[];
extern "C" void __stdcall func_102A1CBA(int, int);
extern "C" __declspec(naked) void func_10274106(void) {
    __asm {
        push offset D_102D0C9C
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_102A1CBA
        mov eax, dword ptr [ebp-0x1f4]
        mov dword ptr [ebp-0xec], eax
        push offset D_102E55CC
        lea eax, [ebp-0xec]
        push eax
        call func_102A1CBA
    }
}
