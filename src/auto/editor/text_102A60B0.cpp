/* 10 functions from 0x102A60B0 to 0x102A6124, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202D74(void);
extern "C" void D_10201861(void);
extern "C" void D_1020195B(void);
extern "C" void D_10201005(void);
extern "C" __declspec(naked) void func_102A60D1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A60DA(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102A60E2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x40
        jmp D_10201861
    }
}

extern "C" __declspec(naked) void func_102A60ED(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A60F6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_1020195B
    }
}

extern "C" __declspec(naked) void func_102A60FE(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4c
        jmp D_10201005
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E333C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A6109(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E333C
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A60B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_102A60B9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A60C5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x34
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
