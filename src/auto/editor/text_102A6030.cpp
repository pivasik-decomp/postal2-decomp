/* 8 functions from 0x102A6030 to 0x102A6092, found by Ghidra. */
#include "common.h"

extern "C" void D_10202D74(void);
extern "C" void D_10201861(void);
extern "C" void D_1020195B(void);
extern "C" void D_10201005(void);
extern "C" __declspec(naked) void func_102A6051(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102A6059(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x40
        jmp D_10201861
    }
}

extern "C" __declspec(naked) void func_102A6064(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp D_1020195B
    }
}

extern "C" __declspec(naked) void func_102A606C(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4c
        jmp D_10201005
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E33B4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A6077(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E33B4
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A6030(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_102A6039(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A6045(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x34
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
