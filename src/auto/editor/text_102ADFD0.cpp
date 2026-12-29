/* 17 functions from 0x102ADFD0 to 0x102AE0B1, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102ADFFD(void) {
    __asm {
        lea ecx, [ebp-0x1f0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE01F(void) {
    __asm {
        lea ecx, [ebp-0x1cc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE02B(void) {
    __asm {
        lea ecx, [ebp-0x1e4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE037(void) {
    __asm {
        lea ecx, [ebp-0x238]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE043(void) {
    __asm {
        lea ecx, [ebp-0x21c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE04F(void) {
    __asm {
        lea ecx, [ebp-0x150]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE05B(void) {
    __asm {
        lea ecx, [ebp-0x244]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10203710(void);
extern "C" void D_102032BA(void);
extern "C" void D_1020120D(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102ADFD0(void) {
    __asm {
        lea ecx, [ebp-0xd8]
        jmp D_10203710
    }
}

extern "C" __declspec(naked) void func_102ADFDB(void) {
    __asm {
        lea ecx, [ebp-0xd8]
        jmp D_102032BA
    }
}

extern "C" __declspec(naked) void func_102ADFE6(void) {
    __asm {
        lea ecx, [ebp-0xd8]
        jmp D_1020120D
    }
}

extern "C" __declspec(naked) void func_102ADFF1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0xf4]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE009(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x98]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AE014(void) {
    __asm {
        mov ecx, dword ptr [ebp-0xa4]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AE067(void) {
    __asm {
        lea ecx, [ebp-0xd8]
        jmp D_102032BA
    }
}

extern "C" __declspec(naked) void func_102AE072(void) {
    __asm {
        lea ecx, [ebp-0xd8]
        jmp D_1020120D
    }
}

extern "C" __declspec(naked) void func_102AE07D(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x174]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102ED040[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AE089(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2cc]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102ED040
        jmp func_102A1B4E
    }
}
