/* 1 function from 0x11035AD0 to 0x11035B01, found by Ghidra. */
#include "common.h"

extern "C" int D_1105C0C4;
extern "C" int D_1104DAFC;
extern "C" void __stdcall func_1103DB1C(void*, void*);

extern "C" __declspec(naked) void __fastcall func_11035AD0(void* self, int edx, int code) {
    __asm {
        push ebp
        mov ebp, esp
        mov edx, [ebp+8]
        cmp dx, 3
        jne short do_throw
        pop ebp
        ret 4
    do_throw:
        mov ecx, [ecx+0x4c]
        push edx
        mov eax, [ecx]
        call dword ptr [eax+0xe8]
        push offset D_1105C0C4
        lea eax, [ebp+8]
        mov dword ptr [ebp+8], offset D_1104DAFC
        push eax
        call func_1103DB1C
    }
}
