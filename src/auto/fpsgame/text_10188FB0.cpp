/* 2 functions from 0x10188FB0 to 0x10188FD4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192244[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188FB9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192244
        jmp func_1017D1A3
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_10188FB0(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UObject::~UObject]
    }
}
