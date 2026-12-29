/* 20 functions from 0x102A95B0 to 0x102A9675, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A95B0(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A95C1(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A95D2(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A95E3(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A95EC(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A95FD(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9606(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A960F(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9618(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9621(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A962A(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9633(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A963C(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9645(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A964E(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A95B9(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A95CA(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A95DB(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A95F5(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E65DC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9657(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x84]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E65DC
        jmp func_102A1B4E
    }
}
