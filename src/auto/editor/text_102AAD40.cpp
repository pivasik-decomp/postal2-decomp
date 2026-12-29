/* 25 functions from 0x102AAD40 to 0x102AAE5C, found by Ghidra. */
#include "common.h"

extern "C" void D_10201753(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10203981(void);
extern "C" __declspec(naked) void func_102AAD40(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AAD48(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD51(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD5A(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD63(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD6C(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AAD74(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD7D(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD86(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD92(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAD9B(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADA4(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADAD(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADB9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADC2(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADCE(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADD7(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AADE3(void) {
    __asm {
        mov eax, dword ptr [ebp-0x20]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_102AAE0B(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAE20(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAE29(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAE32(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8454[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AAE3E(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x90]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8454
        jmp func_102A1B4E
    }
}
