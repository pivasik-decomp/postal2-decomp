/* 4 functions from 0x10188DF0 to 0x10188E28, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10173660(void*, int);
extern "C" __declspec(naked) void func_10188DF0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp func_10173660
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_1019231C[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188E0D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_1019231C
        jmp func_1017D1A3
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188DF8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10188E01(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
