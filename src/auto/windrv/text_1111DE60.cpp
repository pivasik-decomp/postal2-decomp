/* 2 functions from 0x1111DE60 to 0x1111DE84, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_11157D84[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DE69(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_11157D84
        jmp func_1111B922
    }
}

class WWindow { public: __declspec(dllimport) virtual ~WWindow(); };
extern "C" __declspec(naked) void func_1111DE60(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [WWindow::~WWindow]
    }
}
