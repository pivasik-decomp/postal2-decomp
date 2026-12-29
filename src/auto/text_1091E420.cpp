/* 1 function from 0x1091E420 to 0x1091E448, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929ED4;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E420(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x202c]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929ED4
        jmp func_1091B07E
    }
}
