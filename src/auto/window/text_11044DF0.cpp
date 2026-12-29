/* 3 functions from 0x11044DF0 to 0x11044E1F, found by Ghidra. */
#include "common.h"

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11044DF0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11044DF8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x48
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106430C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044E04(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106430C
        jmp func_1103DB22
    }
}
