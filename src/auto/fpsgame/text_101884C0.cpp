/* 7 functions from 0x101884C0 to 0x10188533, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10172FB0(void*);
extern "C" void __fastcall func_10172FC0(void*);
extern "C" __declspec(naked) void func_101884C9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3d4
        jmp func_10172FB0
    }
}

extern "C" __declspec(naked) void func_101884D7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3e0
        jmp func_10172FC0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191CDC[];
extern "C" void func_1017D1A3(void);
extern "C" char D_10191E14[];
extern "C" __declspec(naked) void func_101884E5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191CDC
        jmp func_1017D1A3
    }
}

extern "C" __declspec(naked) void func_10188518(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191E14
        jmp func_1017D1A3
    }
}

class AGameInfo { public: __declspec(dllimport) virtual ~AGameInfo(); };
class APawn { public: __declspec(dllimport) virtual ~APawn(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_101884C0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AGameInfo::~AGameInfo]
    }
}

extern "C" __declspec(naked) void func_10188500(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APawn::~APawn]
    }
}

extern "C" __declspec(naked) void func_10188509(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x480
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
