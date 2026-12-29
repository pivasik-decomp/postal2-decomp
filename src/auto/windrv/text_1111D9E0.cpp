/* 2 functions from 0x1111D9E0 to 0x1111DA04, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_1115765C[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111D9E9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_1115765C
        jmp func_1111B922
    }
}

class UClient { public: __declspec(dllimport) virtual ~UClient(); };
extern "C" __declspec(naked) void func_1111D9E0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UClient::~UClient]
    }
}
