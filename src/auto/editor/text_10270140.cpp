/* 3 functions from 0x10270140 to 0x102704D4, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_102BAF48[];
extern "C" char D_102D0B6C[];
extern "C" char D_102E55CC[];
extern "C" void __stdcall func_102A1CBA(int, int);
extern "C" __declspec(naked) void func_1027049D(void) {
    __asm {
        push offset D_102D0B6C
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_102A1CBA
        mov eax, dword ptr [ebp-0x4c]
        mov dword ptr [ebp-0x44], eax
        push offset D_102E55CC
        lea eax, [ebp-0x44]
        push eax
        call func_102A1CBA
    }
}
