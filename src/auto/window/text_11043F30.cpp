/* 19 functions from 0x11043F30 to 0x11043FF8, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11043F30() {
    __asm {
        mov eax,dword ptr [ebp-1ch]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11043F3B() {
    __asm {
        mov eax,dword ptr [ebp-50h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_11043F6A() {
    __asm {
        lea ecx,[ebp-80h]
        jmp D_11001E6F
    }
}

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_11043F72() {
    __asm {
        lea ecx,[ebp-4ch]
        jmp D_11001E6F
    }
}

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_11043F7A() {
    __asm {
        lea ecx,[ebp-64h]
        jmp D_11001E6F
    }
}

extern "C" void D_11002239();
extern "C" __declspec(naked) void func_11043F82() {
    __asm {
        lea ecx,[ebp-3ch]
        jmp D_11002239
    }
}

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_11043F9C() {
    __asm {
        lea ecx,[ebp-28h]
        jmp D_11001E6F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11043F46(void) {
    __asm {
        lea ecx,[ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043F52(void) {
    __asm {
        lea ecx,[ebp-0xa0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043F5E(void) {
    __asm {
        lea ecx,[ebp-0xac]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043F8A(void) {
    __asm {
        lea ecx,[ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043F93(void) {
    __asm {
        lea ecx,[ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043FA4(void) {
    __asm {
        lea ecx,[ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043FAD(void) {
    __asm {
        lea ecx,[ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043FB6(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_11043FBF(void) {
    __asm {
        lea ecx,[ebp-0x64]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_11043FC8(void) {
    __asm {
        lea ecx,[ebp-0x4c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_11043FD1(void) {
    __asm {
        lea ecx,[ebp-0x80]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105F204;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043FDA(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xb0]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105F204
        jmp func_1103DB22
    }
}
