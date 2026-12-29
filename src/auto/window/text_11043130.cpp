/* 11 functions from 0x11043130 to 0x110431CF, found by Ghidra. */
#include "common.h"

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_11043160() {
    __asm {
        lea ecx,[ebp-20058h]
        jmp D_11001E6F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043130(void) {
    __asm {
        lea ecx,[ebp-0x20080]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104313C(void) {
    __asm {
        lea ecx,[ebp-0x20070]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043148(void) {
    __asm {
        lea ecx,[ebp-0x2002c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043154(void) {
    __asm {
        lea ecx,[ebp-0x20064]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104316B(void) {
    __asm {
        lea ecx,[ebp-0x2003c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043177(void) {
    __asm {
        lea ecx,[ebp-0x200b0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043183(void) {
    __asm {
        lea ecx,[ebp-0x2008c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104318F(void) {
    __asm {
        lea ecx,[ebp-0x200a4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104319B(void) {
    __asm {
        lea ecx,[ebp-0x20098]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105E5C0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110431A7(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x200b4]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105E5C0
        jmp func_1103DB22
    }
}
