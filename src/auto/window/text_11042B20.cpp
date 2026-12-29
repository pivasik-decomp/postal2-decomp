/* 3 functions from 0x11042B20 to 0x11042B4F, found by Ghidra. */
#include "common.h"

extern "C" void D_11001A19();
extern "C" __declspec(naked) void func_11042B20() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001A19
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11042B28(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x74
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105EB5C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042B34(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105EB5C
        jmp func_1103DB22
    }
}
