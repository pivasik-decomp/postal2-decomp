/* 11 functions from 0x10033F50 to 0x10033FE9, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_10033F72(void) {
    __asm {
        lea ecx, [ebp-0x114]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033F89(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033F92(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033F9E(void) {
    __asm {
        lea ecx, [ebp-0xd4]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_10023610(void*);
extern "C" void __fastcall func_10023700(void*);
extern "C" void __fastcall func_10023660(void*);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10033F50(void) {
    __asm {
        lea ecx, [ebp-0x1b4]
        jmp func_10023610
    }
}

extern "C" __declspec(naked) void func_10033F67(void) {
    __asm {
        lea ecx, [ebp-0xd4]
        jmp func_10023700
    }
}

extern "C" __declspec(naked) void func_10033F7E(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp func_10023700
    }
}

extern "C" __declspec(naked) void func_10033FAA(void) {
    __asm {
        lea ecx, [ebp-0x1b0]
        jmp func_10023660
    }
}

extern "C" __declspec(naked) void func_10033FB5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x160]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B4EC[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033FC1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x26c]
        xor ecx, eax
        call func_10027933
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B4EC
        jmp func_10027D5B
    }
}

class FRawIndexBuffer { public: __declspec(dllimport) ~FRawIndexBuffer(); };
extern "C" __declspec(naked) void func_10033F5B(void) {
    __asm {
        lea ecx, [ebp-0x220]
        jmp dword ptr [FRawIndexBuffer::~FRawIndexBuffer]
    }
}
