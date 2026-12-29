/* 16 functions from 0x102ADEF0 to 0x102ADF98, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102ADEF0(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADEF9(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF02(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF23(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF2F(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF38(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF44(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF4D(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF56(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF5F(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF68(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102ADF71(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10202694(void);
extern "C" __declspec(naked) void func_102ADF0B(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp D_10202694
    }
}

extern "C" __declspec(naked) void func_102ADF13(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp D_10202694
    }
}

extern "C" __declspec(naked) void func_102ADF1B(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp D_10202694
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102ECD8C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ADF7A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x98]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102ECD8C
        jmp func_102A1B4E
    }
}
