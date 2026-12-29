/* 8 functions from 0x102B14A0 to 0x102B1506, found by Ghidra. */
#include "common.h"

extern "C" void D_10203189(void);
extern "C" void D_102028B0(void);
extern "C" void D_10202DCE(void);
extern "C" void D_10203459(void);
extern "C" void D_10202D74(void);
extern "C" void D_102027ED(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B14A0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B14AB(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp D_102028B0
    }
}

extern "C" __declspec(naked) void func_102B14B6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp D_10202DCE
    }
}

extern "C" __declspec(naked) void func_102B14C1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x4
        jmp D_10203459
    }
}

extern "C" __declspec(naked) void func_102B14CC(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x10
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B14D7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x1c
        jmp D_102027ED
    }
}

extern "C" __declspec(naked) void func_102B14E2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F276C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B14EB(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F276C
        jmp func_102A1B4E
    }
}
