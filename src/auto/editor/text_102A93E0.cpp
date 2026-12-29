/* 15 functions from 0x102A93E0 to 0x102A948C, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A93E0(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A93FC(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9405(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9421(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A942A(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A943E(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A944A(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9456(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9462(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201753(void);
extern "C" void D_1020315C(void);
extern "C" __declspec(naked) void func_102A93EC(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A93F4(void) {
    __asm {
        lea ecx, [ebp-0x78]
        jmp D_1020315C
    }
}

extern "C" __declspec(naked) void func_102A9411(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A9419(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp D_1020315C
    }
}

extern "C" __declspec(naked) void func_102A9436(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E63A0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A946E(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x94]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E63A0
        jmp func_102A1B4E
    }
}
