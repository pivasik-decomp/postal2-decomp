/* 11 functions from 0x102AFBA0 to 0x102AFC38, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_102AFBA0(void) {
    __asm {
        lea ecx, [ebp-0xa0]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFBB7(void) {
    __asm {
        lea ecx, [ebp-0x100]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFBD9(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_102AFBE2(void) {
    __asm {
        lea ecx, [ebp-0x128]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFBF9(void) {
    __asm {
        lea ecx, [ebp-0x138]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_1020124E(void);
extern "C" void D_1020353F(void);
extern "C" __declspec(naked) void func_102AFBAC(void) {
    __asm {
        lea ecx, [ebp-0xa0]
        jmp D_1020124E
    }
}

extern "C" __declspec(naked) void func_102AFBC3(void) {
    __asm {
        lea ecx, [ebp-0x100]
        jmp D_1020353F
    }
}

extern "C" __declspec(naked) void func_102AFBCE(void) {
    __asm {
        lea ecx, [ebp-0x184]
        jmp D_1020124E
    }
}

extern "C" __declspec(naked) void func_102AFBEE(void) {
    __asm {
        lea ecx, [ebp-0x128]
        jmp D_1020124E
    }
}

extern "C" __declspec(naked) void func_102AFC05(void) {
    __asm {
        lea ecx, [ebp-0x138]
        jmp D_1020124E
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EFED0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AFC10(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2e8]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EFED0
        jmp func_102A1B4E
    }
}
