/* 8 functions from 0x1091E580 to 0x1091E5F3, found by Ghidra. */
#include "common.h"

extern "C" void D_1090136B();
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10901375();
extern "C" void D_109011FE();

extern "C" __declspec(naked) void func_1091E580(void) {
    __asm {
        lea ecx,[ebp-0x1e0]
        jmp D_1090136B
    }
}

extern "C" __declspec(naked) void func_1091E58B(void) {
    __asm {
        lea ecx,[ebp-0x180]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E597(void) {
    __asm {
        lea ecx,[ebp-0x18c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E5A3(void) {
    __asm {
        lea ecx,[ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E5AC(void) {
    __asm {
        lea ecx,[ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E5B5(void) {
    __asm {
        lea ecx,[ebp-0x540]
        jmp D_10901375
    }
}

extern "C" __declspec(naked) void func_1091E5C0(void) {
    __asm {
        mov eax,dword ptr [ebp-0x50]
        push eax
        call D_109011FE
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927BF4;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E5CB(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x544]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927BF4
        jmp func_1091B07E
    }
}
