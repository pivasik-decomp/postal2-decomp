/* 16 functions from 0x102AD080 to 0x102AD18A, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AD080(void) {
    __asm {
        lea ecx, [ebp-0x44c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD08C(void) {
    __asm {
        lea ecx, [ebp-0x494]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD098(void) {
    __asm {
        lea ecx, [ebp-0x4a8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD0EA(void) {
    __asm {
        lea ecx, [ebp-0x4f8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD0F6(void) {
    __asm {
        lea ecx, [ebp-0x488]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD102(void) {
    __asm {
        lea ecx, [ebp-0x4a8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD10E(void) {
    __asm {
        lea ecx, [ebp-0x494]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD11A(void) {
    __asm {
        lea ecx, [ebp-0x44c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD126(void) {
    __asm {
        lea ecx, [ebp-0x50c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD132(void) {
    __asm {
        lea ecx, [ebp-0x488]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD13E(void) {
    __asm {
        lea ecx, [ebp-0x494]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD14A(void) {
    __asm {
        lea ecx, [ebp-0x44c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AD156(void) {
    __asm {
        lea ecx, [ebp-0x50c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EBE0C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD162(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x514]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EBE0C
        jmp func_102A1B4E
    }
}
