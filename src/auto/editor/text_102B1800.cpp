/* 12 functions from 0x102B1800 to 0x102B188A, found by Ghidra. */
#include "common.h"

extern "C" void D_10203189(void);
extern "C" void D_102028B0(void);
extern "C" void D_10202DCE(void);
extern "C" void D_10203459(void);
extern "C" void D_10202D74(void);
extern "C" void D_102027ED(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B1800(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        add ecx, 0x18
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B180B(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        add ecx, 0x24
        jmp D_102028B0
    }
}

extern "C" __declspec(naked) void func_102B1816(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        add ecx, 0x30
        jmp D_10202DCE
    }
}

extern "C" __declspec(naked) void func_102B1821(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x28]
        add ecx, 0x4
        jmp D_10203459
    }
}

extern "C" __declspec(naked) void func_102B182C(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x28]
        add ecx, 0x10
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B1837(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x28]
        add ecx, 0x1c
        jmp D_102027ED
    }
}

extern "C" __declspec(naked) void func_102B1842(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x2c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B184B(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x2c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1854(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x2c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B185D(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x2c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1866(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x2c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F302C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B186F(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x5c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F302C
        jmp func_102A1B4E
    }
}
