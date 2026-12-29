/* 11 functions from 0x10188580 to 0x10188635, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191F7C[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_1018861A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191F7C
        jmp func_1017D1A3
    }
}

class APlayerController { public: __declspec(dllimport) virtual ~APlayerController(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188580(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APlayerController::~APlayerController]
    }
}

extern "C" __declspec(naked) void func_10188589(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x674
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188598(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x680
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101885A7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101885B6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x698
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101885C5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6a4
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101885D4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6b0
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101885E3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6bc
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101885F2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6c8
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
