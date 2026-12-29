/* 11 functions from 0x1071D0B0 to 0x1071D13F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_107015AF(void);
extern "C" void D_10701253(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071D0B9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x210
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D0C8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x21c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D0D7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x228
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D0E6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x578
        jmp D_107015AF
    }
}

extern "C" __declspec(naked) void func_1071D0F4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x58c
        jmp D_107015AF
    }
}

extern "C" __declspec(naked) void func_1071D102(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10701253
    }
}

extern "C" __declspec(naked) void func_1071D10A(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1071D113(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10701253
    }
}

extern "C" __declspec(naked) void func_1071D11B(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AD00[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D124(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AD00
        jmp func_10718FFE
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_1071D0B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
