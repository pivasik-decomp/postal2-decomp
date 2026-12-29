/* 6 functions from 0x10188890 to 0x101888F7, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10172FB0(void*);
extern "C" void __fastcall func_10172FC0(void*);
extern "C" __declspec(naked) void func_10188899(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3d4
        jmp func_10172FB0
    }
}

extern "C" __declspec(naked) void func_101888A7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3e0
        jmp func_10172FC0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191BF0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_101888DC(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191BF0
        jmp func_1017D1A3
    }
}

class AGameInfo { public: __declspec(dllimport) virtual ~AGameInfo(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188890(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AGameInfo::~AGameInfo]
    }
}

extern "C" __declspec(naked) void func_101888CD(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x55c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
