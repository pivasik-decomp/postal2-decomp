/* 4 functions from 0x1037E200 to 0x1037E239, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_103840C8[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E21E(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_103840C8
        jmp func_10373085
    }
}

class UCameraEffect { public: __declspec(dllimport) virtual ~UCameraEffect(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_1037E200(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCameraEffect::~UCameraEffect]
    }
}

extern "C" __declspec(naked) void func_1037E209(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x40
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1037E215(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}
