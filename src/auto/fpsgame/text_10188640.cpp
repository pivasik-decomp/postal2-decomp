/* 10 functions from 0x10188640 to 0x101886DC, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191FF0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_101886C1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191FF0
        jmp func_1017D1A3
    }
}

class APlayerController { public: __declspec(dllimport) virtual ~APlayerController(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188640(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APlayerController::~APlayerController]
    }
}

extern "C" __declspec(naked) void func_10188649(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x674
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188658(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x680
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188667(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188676(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x698
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188685(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6a4
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188694(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6b0
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101886A3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6bc
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_101886B2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x6c8
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
