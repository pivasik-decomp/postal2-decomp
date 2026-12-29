/* 11 functions from 0x102AA170 to 0x102AA210, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202FFE(void);
extern "C" void D_10202A95(void);
extern "C" __declspec(naked) void func_102AA179(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1dc
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA188(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1e8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA197(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1f4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA1A6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x200
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA1B5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x20c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA1C4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x218
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA1D3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AA1DC(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x14
        jmp D_10202FFE
    }
}

extern "C" __declspec(naked) void func_102AA1E7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x228
        jmp D_10202A95
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8588[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AA1F5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8588
        jmp func_102A1B4E
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_102AA170(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
