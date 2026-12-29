/* 11 functions from 0x11044030 to 0x110440AB, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11044030() {
    __asm {
        mov eax,dword ptr [ebp-24h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_1104403B() {
    __asm {
        mov eax,dword ptr [ebp-24h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11044046() {
    __asm {
        mov eax,dword ptr [ebp-2ch]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void D_11001F69();
extern "C" __declspec(naked) void func_11044051() {
    __asm {
        lea ecx,[ebp-44h]
        jmp D_11001F69
    }
}

extern "C" void D_11001B86();
extern "C" __declspec(naked) void func_11044059() {
    __asm {
        lea ecx,[ebp-44h]
        jmp D_11001B86
    }
}

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11044085() {
    __asm {
        mov eax,dword ptr [ebp-2ch]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11044061(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104406A(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044073(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104407C(void) {
    __asm {
        lea ecx,[ebp-0x6c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105DE18;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044090(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x74]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105DE18
        jmp func_1103DB22
    }
}
