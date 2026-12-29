/* 6 functions from 0x1071B330 to 0x1071B38F, found by Ghidra. */
#include "common.h"

class FURL { public: __declspec(dllimport) ~FURL(); };
extern "C" void D_107013A2(void);
extern "C" __declspec(naked) void func_1071B348(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x490
        jmp dword ptr [FURL::~FURL]
    }
}

extern "C" __declspec(naked) void func_1071B366(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4e0
        jmp D_107013A2
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10727E08[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071B374(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10727E08
        jmp func_10718FFE
    }
}

class UDownload { public: __declspec(dllimport) virtual ~UDownload(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_1071B330(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UDownload::~UDownload]
    }
}

extern "C" __declspec(naked) void func_1071B339(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x454
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
