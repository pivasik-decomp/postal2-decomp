/* 1 function from 0x1103DBE0 to 0x1103DC14, found by Ghidra. */
#include "common.h"

__declspec(naked) long long __stdcall func_1103DBE0(long long a, long long b) {
    __asm {
        mov eax, dword ptr [esp+8]
        mov ecx, dword ptr [esp+16]
        or ecx, eax
        mov ecx, dword ptr [esp+12]
        jne hard
        mov eax, dword ptr [esp+4]
        mul ecx
        ret 16
    hard:
        push ebx
        mul ecx
        mov ebx, eax
        mov eax, dword ptr [esp+8]
        mul dword ptr [esp+20]
        add ebx, eax
        mov eax, dword ptr [esp+8]
        mul ecx
        add edx, ebx
        pop ebx
        ret 16
    }
}
