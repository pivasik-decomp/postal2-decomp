/* 7 functions from 0x10188B40 to 0x10188BA4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_101735E0(void*, int);
extern "C" void __fastcall func_10173660(void*, int);
extern "C" __declspec(naked) void func_10188B40(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp func_101735E0
    }
}

extern "C" __declspec(naked) void func_10188B48(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp func_10173660
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192360[];
extern "C" void func_1017D1A3(void);
extern "C" char D_10191814[];
extern "C" __declspec(naked) void func_10188B65(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192360
        jmp func_1017D1A3
    }
}

extern "C" __declspec(naked) void func_10188B89(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191814
        jmp func_1017D1A3
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_10188B50(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10188B59(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188B80(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
