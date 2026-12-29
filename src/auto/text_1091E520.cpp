/* 1 function from 0x1091E520 to 0x1091E53B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929D78;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E520(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929D78
        jmp func_1091B07E
    }
}
