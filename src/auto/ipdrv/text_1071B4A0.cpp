/* 7 functions from 0x1071B4A0 to 0x1071B508, found by Ghidra. */
#include "common.h"

class FURL { public: __declspec(dllimport) ~FURL(); };
extern "C" void D_107013A2(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071B4B8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x490
        jmp dword ptr [FURL::~FURL]
    }
}

extern "C" __declspec(naked) void func_1071B4D6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4e0
        jmp D_107013A2
    }
}

extern "C" __declspec(naked) void func_1071B4E4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10727D38[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071B4ED(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10727D38
        jmp func_10718FFE
    }
}

class UDownload { public: __declspec(dllimport) virtual ~UDownload(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_1071B4A0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UDownload::~UDownload]
    }
}

extern "C" __declspec(naked) void func_1071B4A9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x454
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
