/* 17 functions from 0x11041F80 to 0x11042049, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11041F80(void) {
    __asm {
        lea ecx,[ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041F89(void) {
    __asm {
        lea ecx,[ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041F92(void) {
    __asm {
        lea ecx,[ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041F9B(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FA4(void) {
    __asm {
        lea ecx,[ebp-0x7c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FAD(void) {
    __asm {
        lea ecx,[ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FB6(void) {
    __asm {
        lea ecx,[ebp-0xe8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FC2(void) {
    __asm {
        lea ecx,[ebp-0xd0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FCE(void) {
    __asm {
        lea ecx,[ebp-0xb8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FDA(void) {
    __asm {
        lea ecx,[ebp-0xa0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FE6(void) {
    __asm {
        lea ecx,[ebp-0x94]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FF2(void) {
    __asm {
        lea ecx,[ebp-0x88]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041FFE(void) {
    __asm {
        lea ecx,[ebp-0xac]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104200A(void) {
    __asm {
        lea ecx,[ebp-0xc4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11042016(void) {
    __asm {
        lea ecx,[ebp-0xdc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11042022(void) {
    __asm {
        lea ecx,[ebp-0x64]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105C19C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104202B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xec]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105C19C
        jmp func_1103DB22
    }
}
