/* 5 functions from 0x10188EE0 to 0x10188F38, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10172FB0(void*);
extern "C" void __fastcall func_10172FC0(void*);
extern "C" __declspec(naked) void func_10188EE9(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x3d4
        jmp func_10172FB0
    }
}

extern "C" __declspec(naked) void func_10188EF7(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x3e0
        jmp func_10172FC0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191C5C[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188F1D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191C5C
        jmp func_1017D1A3
    }
}

class AGameInfo { public: __declspec(dllimport) virtual ~AGameInfo(); };
extern "C" __declspec(naked) void func_10188EE0(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [AGameInfo::~AGameInfo]
    }
}
