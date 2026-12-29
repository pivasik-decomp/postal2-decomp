/* 11 functions from 0x110479D0 to 0x11047A52, found by Ghidra. */
#include "common.h"

extern "C" void D_1100242D();
extern "C" __declspec(naked) void func_110479D0() {
    __asm {
        lea ecx,[ebp-1ch]
        jmp D_1100242D
    }
}

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_110479EA() {
    __asm {
        lea ecx,[ebp-38h]
        jmp D_11001E6F
    }
}

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_110479F2() {
    __asm {
        mov eax,dword ptr [ebp-58h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_110479D8(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110479E1(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110479FD(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11047A06(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_11047A0F(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11047A18(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11047A21(void) {
    __asm {
        lea ecx,[ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110627E4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047A2A(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8c]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x4]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110627E4
        jmp func_1103DB22
    }
}
