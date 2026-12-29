/* 26 functions from 0x102A9A30 to 0x102A9B83, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A9A30(void) {
    __asm {
        lea ecx, [ebp-0x1150]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A3C(void) {
    __asm {
        lea ecx, [ebp-0x1030]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A48(void) {
    __asm {
        lea ecx, [ebp-0x1174]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A54(void) {
    __asm {
        lea ecx, [ebp-0x1138]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A60(void) {
    __asm {
        lea ecx, [ebp-0x10d8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A6C(void) {
    __asm {
        lea ecx, [ebp-0x1180]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A78(void) {
    __asm {
        lea ecx, [ebp-0x118c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A84(void) {
    __asm {
        lea ecx, [ebp-0x1060]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A90(void) {
    __asm {
        lea ecx, [ebp-0x1108]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9A9C(void) {
    __asm {
        lea ecx, [ebp-0x1168]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9AA8(void) {
    __asm {
        lea ecx, [ebp-0x10f0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9AB4(void) {
    __asm {
        lea ecx, [ebp-0x1078]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9ACB(void) {
    __asm {
        lea ecx, [ebp-0x10c0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9AD7(void) {
    __asm {
        lea ecx, [ebp-0x1120]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9AE3(void) {
    __asm {
        lea ecx, [ebp-0x10b4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9AEF(void) {
    __asm {
        lea ecx, [ebp-0x10a0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9AFB(void) {
    __asm {
        lea ecx, [ebp-0x1094]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B07(void) {
    __asm {
        lea ecx, [ebp-0x112c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B13(void) {
    __asm {
        lea ecx, [ebp-0x1114]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B1F(void) {
    __asm {
        lea ecx, [ebp-0x10fc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B2B(void) {
    __asm {
        lea ecx, [ebp-0x10e4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B37(void) {
    __asm {
        lea ecx, [ebp-0x10cc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B43(void) {
    __asm {
        lea ecx, [ebp-0x115c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9B4F(void) {
    __asm {
        lea ecx, [ebp-0x1144]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A9AC0(void) {
    __asm {
        lea ecx, [ebp-0x1044]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E6BD8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9B5B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1190]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E6BD8
        jmp func_102A1B4E
    }
}
