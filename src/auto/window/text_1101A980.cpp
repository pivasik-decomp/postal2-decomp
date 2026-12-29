/* 2 functions from 0x1101A980 to 0x1101AA48, found by Ghidra. */
#include "common.h"

extern "C" const wchar_t D_110510CC[];
extern "C" const wchar_t D_1104B774[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" void __stdcall func_1103DB1C(int, int);
extern "C" __declspec(naked) void func_1101AA18() {
    __asm {
        push offset D_110510CC
        push offset D_1104B774
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1103DB1C
        mov ecx, dword ptr [ebp-0Ch]
        mov dword ptr fs:[0], ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 0x4
    }
}
