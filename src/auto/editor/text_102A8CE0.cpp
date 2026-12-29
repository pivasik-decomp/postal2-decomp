/* 15 functions from 0x102A8CE0 to 0x102A8D84, found by Ghidra. */
#include "common.h"

extern "C" void D_10201753(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102A8CE0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8CE8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8CF3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8CFE(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8D09(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8D14(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3c
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8D1F(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x48
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8D2A(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A8D33(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A8D3C(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A8D45(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A8D4E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A8D57(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A8D60(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E5704[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8D69(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E5704
        jmp func_102A1B4E
    }
}
