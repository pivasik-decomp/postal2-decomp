/* 12 functions from 0x10188950 to 0x10188A1E, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191F00[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188A03(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191F00
        jmp func_1017D1A3
    }
}

class APlayerController { public: __declspec(dllimport) virtual ~APlayerController(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188950(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APlayerController::~APlayerController]
    }
}

extern "C" __declspec(naked) void func_10188959(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x674
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188968(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x680
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188977(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188986(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x698
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188995(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6a4
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101889A4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6b0
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101889B3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6bc
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101889C2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6c8
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
