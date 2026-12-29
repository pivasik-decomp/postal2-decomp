/* 11 functions from 0x102B1FC0 to 0x102B2030, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B1FC0(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1FD1(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1FE2(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1FF3(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2004(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_102020E0(void);
extern "C" void D_10201352(void);
extern "C" void D_102018D4(void);
extern "C" void D_10201627(void);
extern "C" __declspec(naked) void func_102B1FC9(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp D_102020E0
    }
}

extern "C" __declspec(naked) void func_102B1FDA(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B1FEB(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp D_102018D4
    }
}

extern "C" __declspec(naked) void func_102B1FFC(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp D_102018D4
    }
}

extern "C" __declspec(naked) void func_102B200D(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp D_10201627
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F40C8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2015(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x78]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F40C8
        jmp func_102A1B4E
    }
}
