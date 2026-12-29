/* 4 functions from 0x11043B20 to 0x11043B6B, found by Ghidra. */
#include "common.h"

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_11043B20() {
    __asm {
        lea ecx,[ebp-424h]
        jmp D_11001E6F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11043B2B(void) {
    __asm {
        lea ecx,[ebp-0x438]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043B37(void) {
    __asm {
        lea ecx,[ebp-0x424]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105E68C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043B43(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x43c]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105E68C
        jmp func_1103DB22
    }
}
