/* 2 functions from 0x1100D9C0 to 0x1100DA8E, found by Ghidra. */
#include "common.h"

extern "C" const wchar_t D_1104CCF0[];
extern "C" const wchar_t D_1104B774[];
extern "C" void* _imp__SendMessageA;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" void __stdcall func_1103DB1C(int, int);
extern "C" __declspec(naked) void func_1100DA58() {
    __asm {
        push offset D_1104CCF0
        push offset D_1104B774
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1103DB1C
        call dword ptr [_imp__SendMessageA]
        mov ecx, dword ptr [ebp-0Ch]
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
