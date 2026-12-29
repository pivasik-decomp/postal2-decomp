/* 2 functions from 0x1037E3B0 to 0x1037E3E4, found by Ghidra. */
#include "common.h"

class FCanvasUtil { public: __declspec(dllimport) ~FCanvasUtil(); };
extern "C" __declspec(naked) void func_1037E3B0(void) {
    __asm {
        lea ecx, [ebp-0xbc]
        jmp dword ptr [FCanvasUtil::~FCanvasUtil]
    }
}

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_1038440C[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E3BC(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xdc]
        xor ecx, eax
        call func_10372C5D
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_1038440C
        jmp func_10373085
    }
}
