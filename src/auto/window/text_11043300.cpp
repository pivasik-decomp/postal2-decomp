/* 5 functions from 0x11043300 to 0x1104333D, found by Ghidra. */
#include "common.h"

extern "C" void D_11002036();
extern "C" __declspec(naked) void func_11043300() {
    __asm {
        lea ecx,[ebp-3ch]
        jmp D_11002036
    }
}

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_11043311() {
    __asm {
        mov ecx,dword ptr [ebp-2ch]
        jmp D_11001DC0
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11043308(void) {
    __asm {
        lea ecx,[ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043319(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060DBC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043322(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x4c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060DBC
        jmp func_1103DB22
    }
}
