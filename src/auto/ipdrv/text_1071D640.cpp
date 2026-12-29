/* 15 functions from 0x1071D640 to 0x1071D6DF, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D640(void) {
    __asm {
        lea ecx, [ebp+0x14]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D649(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D652(void) {
    __asm {
        lea ecx, [ebp-0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D65B(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D664(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D66D(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D676(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D682(void) {
    __asm {
        lea ecx, [ebp-0x78]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D68B(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D694(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D69D(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D6A6(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D6AF(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D6B8(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B6DC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D6C1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x88]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B6DC
        jmp func_10718FFE
    }
}
