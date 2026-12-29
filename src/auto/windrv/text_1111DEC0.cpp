/* 3 functions from 0x1111DEC0 to 0x1111DEF9, found by Ghidra. */
#include "common.h"

extern "C" void D_11101064(void);
extern "C" __declspec(naked) void func_1111DEC9(void) {
    __asm {
        mov eax, dword ptr [ebp-0x40]
        push eax
        call D_11101064
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_11157E30[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DED4(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x50]
        xor ecx, eax
        call func_1111B90C
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_11157E30
        jmp func_1111B922
    }
}

class UViewport { public: __declspec(dllimport) virtual ~UViewport(); };
extern "C" __declspec(naked) void func_1111DEC0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x4c]
        jmp dword ptr [UViewport::~UViewport]
    }
}
