/* 6 functions from 0x10749DE0 to 0x10749E44, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public: ~TArray(); };
class FString { public: __declspec(dllimport) ~FString(); };
template<> __declspec(dllimport) TArray<unsigned char>::~TArray();
typedef TArray<unsigned char> _TArrayE;

extern "C" __declspec(naked) void func_10749DE0(void) {
    __asm {
        lea ecx,[ebp-0x124]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749DEC(void) {
    __asm {
        lea ecx,[ebp-0x140]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749DF8(void) {
    __asm {
        lea ecx,[ebp-0x14c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749E04(void) {
    __asm {
        lea ecx,[ebp-0x130]
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" __declspec(naked) void func_10749E10(void) {
    __asm {
        lea ecx,[ebp-0x140]
        jmp dword ptr [FString::~FString]
    }
}
