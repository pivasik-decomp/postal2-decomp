/* 4 functions from 0x101C5340 to 0x101C5FD0, found by Ghidra. */
#include "common.h"
struct C_101C5FC0 {
    char pad0[0x23C0C];
    int unk23C0C;
    void func_101C5FC0(int a0);
};


void C_101C5FC0::func_101C5FC0(int a0) {
    unk23C0C = a0;
}

extern "C" const wchar_t D_101D4AD0[];
extern "C" const wchar_t D_101CE62C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" void __stdcall func_101CB502(int, int);

extern "C" __declspec(naked) void func_101C5F8B() {
    __asm {
        push offset D_101D4AD0
        push offset D_101CE62C
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_101CB502
    }
}
