/* 3 functions from 0x10188D00 to 0x10188D32, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10172FB0(void*);
extern "C" __declspec(naked) void func_10188D09(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x274
        jmp func_10172FB0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191B74[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188D17(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191B74
        jmp func_1017D1A3
    }
}

class AAIScript { public: __declspec(dllimport) virtual ~AAIScript(); };
extern "C" __declspec(naked) void func_10188D00(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AAIScript::~AAIScript]
    }
}
