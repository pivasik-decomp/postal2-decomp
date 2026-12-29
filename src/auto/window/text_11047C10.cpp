/* 4 functions from 0x11047C10 to 0x11047C45, found by Ghidra. */
#include "common.h"

extern "C" void D_110013FC();
extern "C" __declspec(naked) void func_11047C10() {
    __asm {
        lea ecx,[ebp-28h]
        jmp D_110013FC
    }
}

template<class T> class TArray { public: ~TArray(); };
template<> __declspec(dllimport) TArray<wchar_t>::~TArray();
typedef TArray<wchar_t> _TArrayW;
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11047C18(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [_TArrayW::~_TArrayW]
    }
}

extern "C" __declspec(naked) void func_11047C21(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063424;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047C2A(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063424
        jmp func_1103DB22
    }
}
