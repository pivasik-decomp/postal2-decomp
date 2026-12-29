/* 1 function from 0x10069CD0 to 0x10069CFF, found by Ghidra. */
#include "common.h"

extern "C" __declspec(naked) void func_10069CD0(void) {
    __asm {
        push ecx
        cmp eax, 0x1000
        lea ecx, [esp+8]
        jb short lastpage
    probepages:
        sub ecx, 0x1000
        sub eax, 0x1000
        test dword ptr [ecx], eax
        cmp eax, 0x1000
        jae short probepages
    lastpage:
        sub ecx, eax
        mov eax, esp
        test dword ptr [ecx], eax
        mov esp, ecx
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [eax+4]
        push eax
        ret
    }
}
