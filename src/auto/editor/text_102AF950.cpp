/* 9 functions from 0x102AF950 to 0x102AF9B9, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AF950(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF965(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF96E(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF977(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF980(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF989(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF992(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F0548[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF99B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xac]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F0548
        jmp func_102A1B4E
    }
}

class FArchiveCountMem { public: __declspec(dllimport) virtual ~FArchiveCountMem(); };
extern "C" __declspec(naked) void func_102AF959(void) {
    __asm {
        lea ecx, [ebp-0xa8]
        jmp dword ptr [FArchiveCountMem::~FArchiveCountMem]
    }
}
