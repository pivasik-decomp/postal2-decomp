/* 2 functions from 0x10272A5A to 0x10272A9A, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_102BAF48[];
extern "C" char D_102D0D70[];
extern "C" char D_102E55CC[];
extern "C" void __stdcall func_102A1CBA(int, int);
extern "C" __declspec(naked) void func_10272A5A(void) {
    __asm {
        push offset D_102D0D70
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_102A1CBA
        mov eax, dword ptr [ebp-0x19c]
        mov dword ptr [ebp-0xe4], eax
        push offset D_102E55CC
        lea eax, [ebp-0xe4]
        push eax
        call func_102A1CBA
    }
}
