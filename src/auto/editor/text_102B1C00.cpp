/* 15 functions from 0x102B1C00 to 0x102B1CA4, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_102020E0(void);
extern "C" void D_10201627(void);
extern "C" void D_10201352(void);
extern "C" void D_10203189(void);
extern "C" void D_10201AB4(void);
extern "C" void D_1020389B(void);
extern "C" __declspec(naked) void func_102B1C00(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C09(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102020E0
    }
}

extern "C" __declspec(naked) void func_102B1C11(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C1A(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp D_10201627
    }
}

extern "C" __declspec(naked) void func_102B1C25(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C2E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B1C39(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C42(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B1C4D(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C56(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B1C61(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C6A(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3c
        jmp D_10201AB4
    }
}

extern "C" __declspec(naked) void func_102B1C75(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1C7E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x48
        jmp D_1020389B
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3E10[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1C89(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3E10
        jmp func_102A1B4E
    }
}
