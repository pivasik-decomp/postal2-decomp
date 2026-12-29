/* 3 functions from 0x11042BF0 to 0x11042C1B, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C08();
extern "C" __declspec(naked) void func_11042BF0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001C08
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11042BF8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001D98
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105CA58;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042C00(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105CA58
        jmp func_1103DB22
    }
}
