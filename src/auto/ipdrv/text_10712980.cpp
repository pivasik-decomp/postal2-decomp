/* 2 functions from 0x10712980 to 0x10712A45, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_10720808[];
extern "C" char D_107242F0[];
extern "C" void __stdcall func_10718FF8(int, int);
extern "C" __declspec(naked) void func_10712A12(void) {
    __asm {
        push offset D_107242F0
        push offset D_10720808
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_10718FF8
        mov eax, 0x1
        mov ecx, dword ptr [ebp-0xc]
        mov dword ptr fs:[0], ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
