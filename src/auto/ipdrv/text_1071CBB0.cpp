/* 13 functions from 0x1071CBB0 to 0x1071CC44, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071CBB0(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBB9(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBC2(void) {
    __asm {
        lea ecx, [ebp-0x78]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBD3(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBDC(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBE5(void) {
    __asm {
        lea ecx, [ebp-0xa8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBF1(void) {
    __asm {
        lea ecx, [ebp-0x9c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CBFD(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CC11(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CC1D(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_107013A2(void);
extern "C" void D_10701546(void);
extern "C" __declspec(naked) void func_1071CBCB(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp D_107013A2
    }
}

extern "C" __declspec(naked) void func_1071CC09(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp D_10701546
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10729F10[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CC26(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xac]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10729F10
        jmp func_10718FFE
    }
}
