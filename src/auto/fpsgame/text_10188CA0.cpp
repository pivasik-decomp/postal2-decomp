/* 2 functions from 0x10188CA0 to 0x10188CC4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191EDC[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188CA9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191EDC
        jmp func_1017D1A3
    }
}

class APathNode { public: __declspec(dllimport) virtual ~APathNode(); };
extern "C" __declspec(naked) void func_10188CA0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APathNode::~APathNode]
    }
}
