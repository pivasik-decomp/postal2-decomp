/* 11 functions from 0x102AF4F0 to 0x102AF58D, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AF4F0(void) {
    __asm {
        lea ecx, [ebp-0x2780]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AF507(void) {
    __asm {
        lea ecx, [ebp-0x2780]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF513(void) {
    __asm {
        lea ecx, [ebp-0x27a0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF51F(void) {
    __asm {
        lea ecx, [ebp-0x27d4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF536(void) {
    __asm {
        lea ecx, [ebp-0x27a0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF542(void) {
    __asm {
        lea ecx, [ebp-0x27d4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF559(void) {
    __asm {
        lea ecx, [ebp-0x27a0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10202D74(void);
extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102AF4FC(void) {
    __asm {
        lea ecx, [ebp-0x2780]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102AF52B(void) {
    __asm {
        lea ecx, [ebp-0x2790]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF54E(void) {
    __asm {
        lea ecx, [ebp-0x2790]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EFDC4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF565(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2804]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EFDC4
        jmp func_102A1B4E
    }
}
