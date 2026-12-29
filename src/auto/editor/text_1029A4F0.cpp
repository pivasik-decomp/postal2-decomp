/* 5 functions from 0x1029A4F0 to 0x1029AA40, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_102BAF48[];
extern "C" char D_102DBB38[];
extern "C" char D_102E55CC[];
extern "C" void __stdcall func_102A1CBA(int, int);
extern "C" __declspec(naked) void func_1029A9D3(void) {
    __asm {
        push offset D_102DBB38
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_102A1CBA
        mov eax, dword ptr [ebp-0x78]
        mov dword ptr [ebp-0x54], eax
        push offset D_102E55CC
        lea eax, [ebp-0x54]
        push eax
        call func_102A1CBA
    }
}
