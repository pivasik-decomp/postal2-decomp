/* 14 functions from 0x1071DC80 to 0x1071DD1F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071DC80(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DC89(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DC92(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DC9B(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCA7(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCB3(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCBC(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCC5(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCCE(void) {
    __asm {
        lea ecx, [ebp-0xa4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCDA(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCE3(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCEF(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DCF8(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072BBA0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071DD01(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xb4]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072BBA0
        jmp func_10718FFE
    }
}
