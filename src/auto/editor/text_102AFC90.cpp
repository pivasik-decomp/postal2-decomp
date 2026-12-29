/* 14 functions from 0x102AFC90 to 0x102AFD37, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_1020162C(void);
extern "C" void D_1020222A(void);
extern "C" void D_1020224D(void);
class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102AFC90(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AFC99(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFCA2(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp D_1020162C
    }
}

extern "C" __declspec(naked) void func_102AFCAA(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFCB3(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp D_1020162C
    }
}

extern "C" __declspec(naked) void func_102AFCBB(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AFCC7(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AFCD3(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AFCEB(void) {
    __asm {
        lea ecx, [ebp-0x198]
        jmp D_1020222A
    }
}

extern "C" __declspec(naked) void func_102AFCF6(void) {
    __asm {
        lea ecx, [ebp-0x154]
        jmp D_1020224D
    }
}

extern "C" __declspec(naked) void func_102AFD01(void) {
    __asm {
        lea ecx, [ebp-0x154]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" __declspec(naked) void func_102AFD0D(void) {
    __asm {
        lea ecx, [ebp-0x198]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F03F0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AFD19(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x19c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F03F0
        jmp func_102A1B4E
    }
}
