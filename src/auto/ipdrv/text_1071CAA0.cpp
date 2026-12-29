/* 10 functions from 0x1071CAA0 to 0x1071CB18, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071CAE8(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1071CAF1(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10701078(void);
extern "C" void D_1070123F(void);
extern "C" __declspec(naked) void func_1071CAA0(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp D_10701078
    }
}

extern "C" __declspec(naked) void func_1071CAA8(void) {
    __asm {
        mov eax, dword ptr [ebp-0x28]
        push eax
        call D_1070123F
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_1071CAB3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x28]
        add ecx, 0x8
        jmp D_10701078
    }
}

extern "C" __declspec(naked) void func_1071CABE(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp D_10701078
    }
}

extern "C" __declspec(naked) void func_1071CAC6(void) {
    __asm {
        mov eax, dword ptr [ebp-0x28]
        push eax
        call D_1070123F
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_1071CAD1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x28]
        add ecx, 0x8
        jmp D_10701078
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A300[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CAFA(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xa0]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A300
        jmp func_10718FFE
    }
}

class FBitWriter { public: __declspec(dllimport) virtual ~FBitWriter(); };
extern "C" __declspec(naked) void func_1071CADC(void) {
    __asm {
        lea ecx, [ebp-0x9c]
        jmp dword ptr [FBitWriter::~FBitWriter]
    }
}
