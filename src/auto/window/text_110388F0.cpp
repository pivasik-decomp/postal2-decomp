/* 1 function from 0x110388F0 to 0x11038909, found by Ghidra. */
#include "common.h"

extern "C" int D_1105C0C4;
extern "C" int D_1104DAFC;
extern "C" void __stdcall func_1103DB1C(void*, void*);

extern "C" __declspec(naked) void __cdecl func_110388F0(void) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push offset D_1105C0C4
        lea eax, [ebp-4]
        mov dword ptr [ebp-4], offset D_1104DAFC
        push eax
        call func_1103DB1C
    }
}
