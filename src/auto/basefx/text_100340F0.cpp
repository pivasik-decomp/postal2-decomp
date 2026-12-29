/* 2 functions from 0x100340F0 to 0x10034114, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003BAE4[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_100340F9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003BAE4
        jmp func_10027D5B
    }
}

class USpriteEmitter { public: __declspec(dllimport) virtual ~USpriteEmitter(); };
extern "C" __declspec(naked) void func_100340F0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [USpriteEmitter::~USpriteEmitter]
    }
}
