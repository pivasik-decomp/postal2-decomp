/* 2 functions from 0x10188A20 to 0x10188A44, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191EB0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188A29(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191EB0
        jmp func_1017D1A3
    }
}

class APathNode { public: __declspec(dllimport) virtual ~APathNode(); };
extern "C" __declspec(naked) void func_10188A20(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APathNode::~APathNode]
    }
}
