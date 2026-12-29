/* 2 functions from 0x11112960 to 0x11112A0F, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_11121734[];
extern "C" char D_111221A0[];
extern "C" void __stdcall func_1111B91C(int, int);
extern "C" __declspec(naked) void func_111129DF(void) {
    __asm {
        push offset D_111221A0
        push offset D_11121734
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_1111B91C
        mov ecx, dword ptr [ebp-0xc]
        mov dword ptr fs:[0], ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 0x8
    }
}
