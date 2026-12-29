/* 2 functions from 0x110475B0 to 0x110475D4, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public: ~TArray(); };
template<> __declspec(dllimport) TArray<unsigned char>::~TArray();
typedef TArray<unsigned char> _TArrayE;

extern "C" __declspec(naked) void func_110475B0(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110611E8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110475B9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110611E8
        jmp func_1103DB22
    }
}
