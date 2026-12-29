/* 1 function from 0x107193A0 to 0x107193CB, found by Ghidra. */
#include "common.h"

__declspec(naked) void func_107193A0(void) {
    __asm {
        push ecx
        lea ecx, [esp+4]
        sub ecx, eax
        sbb eax, eax
        not eax
        and ecx, eax
        mov eax, esp
        and eax, 0xfffff000
    cs10:
        cmp ecx, eax
        jb short cs20
        mov eax, ecx
        pop ecx
        xchg esp, eax
        mov eax, dword ptr [eax]
        mov dword ptr [esp], eax
        ret
    cs20:
        sub eax, 0x1000
        test dword ptr [eax], eax
        jmp short cs10
    }
}
