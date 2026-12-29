/* 4 functions from 0x11044EC0 to 0x11044EF4, found by Ghidra. */
#include "common.h"

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11044EC0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_11044EC8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001DC0
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11044ED0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110646DC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044ED9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110646DC
        jmp func_1103DB22
    }
}
