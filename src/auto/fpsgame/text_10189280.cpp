/* 11 functions from 0x10189280 to 0x1018931E, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10189280(void) {
    __asm {
        lea ecx, [ebp-0x648]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1018928C(void) {
    __asm {
        lea ecx, [ebp-0x658]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101892AE(void) {
    __asm {
        lea ecx, [ebp-0x62c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_101892BA(void) {
    __asm {
        lea ecx, [ebp-0x664]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101892C6(void) {
    __asm {
        lea ecx, [ebp-0x62c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101892D2(void) {
    __asm {
        lea ecx, [ebp-0x620]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_101892DE(void) {
    __asm {
        lea ecx, [ebp-0x62c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101892EA(void) {
    __asm {
        lea ecx, [ebp-0x620]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10172F50(void*);
extern "C" __declspec(naked) void func_10189298(void) {
    __asm {
        lea ecx, [ebp-0x620]
        jmp func_10172F50
    }
}

extern "C" __declspec(naked) void func_101892A3(void) {
    __asm {
        lea ecx, [ebp-0x62c]
        jmp func_10172F50
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192678[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_101892F6(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x66c]
        xor ecx, eax
        call func_1017CD7B
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192678
        jmp func_1017D1A3
    }
}
