/* 4 functions from 0x1037E2A0 to 0x1037E2D9, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_10384234[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E2BE(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_10384234
        jmp func_10373085
    }
}

class UCameraEffect { public: __declspec(dllimport) virtual ~UCameraEffect(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_1037E2A0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCameraEffect::~UCameraEffect]
    }
}

extern "C" __declspec(naked) void func_1037E2A9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x40
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1037E2B5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}
