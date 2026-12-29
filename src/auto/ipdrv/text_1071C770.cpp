/* 4 functions from 0x1071C770 to 0x1071C7A8, found by Ghidra. */
#include "common.h"

extern "C" void D_10701677(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071C779(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        add ecx, 0x4
        jmp D_10701677
    }
}

extern "C" __declspec(naked) void func_1071C784(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A768[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C78D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x28]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A768
        jmp func_10718FFE
    }
}

class FCodec { public: __declspec(dllimport) virtual ~FCodec(); };
extern "C" __declspec(naked) void func_1071C770(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        jmp dword ptr [FCodec::~FCodec]
    }
}
