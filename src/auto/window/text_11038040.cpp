/* 1 function from 0x11038040 to 0x11038064, found by Ghidra. */
#include "common.h"

extern "C" int D_1105C0C4;
extern "C" int D_1104DAFC;
extern "C" void __stdcall func_1103DB1C(void*, void*);

extern "C" __declspec(naked) void __fastcall func_11038040(void* self) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        mov ecx, [ecx+0x4c]
        mov eax, [ecx]
        call dword ptr [eax+0xec]
        push offset D_1105C0C4
        lea eax, [ebp-4]
        mov dword ptr [ebp-4], offset D_1104DAFC
        push eax
        call func_1103DB1C
    }
}
