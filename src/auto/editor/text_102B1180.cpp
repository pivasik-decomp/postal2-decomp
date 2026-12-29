/* 13 functions from 0x102B1180 to 0x102B1210, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_102028F1(void);
extern "C" void D_10202D74(void);
extern "C" void D_10202B58(void);
extern "C" void D_10202DFB(void);
extern "C" void D_1020319D(void);
extern "C" void D_1020178A(void);
extern "C" __declspec(naked) void func_102B1180(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1189(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102028F1
    }
}

extern "C" __declspec(naked) void func_102B1191(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B119A(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B11A5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B11AE(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp D_10202B58
    }
}

extern "C" __declspec(naked) void func_102B11B9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B11C2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp D_10202DFB
    }
}

extern "C" __declspec(naked) void func_102B11CD(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B11D6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp D_1020319D
    }
}

extern "C" __declspec(naked) void func_102B11E1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B11EA(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3c
        jmp D_1020178A
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2A2C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B11F5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2A2C
        jmp func_102A1B4E
    }
}
