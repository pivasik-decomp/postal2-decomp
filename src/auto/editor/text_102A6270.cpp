/* 6 functions from 0x102A6270 to 0x102A62C8, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_1020315C(void);
extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A6279(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A6282(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1ac
        jmp D_1020315C
    }
}

extern "C" __declspec(naked) void func_102A629F(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x200
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E3470[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A62AD(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E3470
        jmp func_102A1B4E
    }
}

class UEngine { public: __declspec(dllimport) virtual ~UEngine(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A6270(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UEngine::~UEngine]
    }
}

extern "C" __declspec(naked) void func_102A6290(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1f4
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
