/* 4 functions from 0x11045E50 to 0x11045E83, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C08();
extern "C" __declspec(naked) void func_11045E50() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001C08
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11045E58() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11045E60() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110628DC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045E68(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110628DC
        jmp func_1103DB22
    }
}
