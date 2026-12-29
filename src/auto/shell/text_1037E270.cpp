/* 2 functions from 0x1037E270 to 0x1037E294, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_10384024[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E279(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_10384024
        jmp func_10373085
    }
}

class UMatSubAction { public: __declspec(dllimport) virtual ~UMatSubAction(); };
extern "C" __declspec(naked) void func_1037E270(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UMatSubAction::~UMatSubAction]
    }
}
