/* 10 functions from 0x1028A090 to 0x1028A7EF, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_102BAF48[];
extern "C" char D_102D99A4[];
extern "C" char D_102E55CC[];
extern "C" void __stdcall func_102A1CBA(int, int);
extern "C" __declspec(naked) void func_1028A6F8(void) {
    __asm {
        push offset D_102D99A4
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_102A1CBA
        mov eax, dword ptr [ebp-0x9094]
        mov dword ptr [ebp-0x906c], eax
        push offset D_102E55CC
        lea eax, [ebp-0x906c]
        push eax
        call func_102A1CBA
    }
}
