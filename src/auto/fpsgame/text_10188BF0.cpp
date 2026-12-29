/* 6 functions from 0x10188BF0 to 0x10188C4C, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_101732F0(void*, int);
extern "C" __declspec(naked) void func_10188C20(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp func_101732F0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192218[];
extern "C" void func_1017D1A3(void);
extern "C" char D_101920F8[];
extern "C" __declspec(naked) void func_10188C05(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192218
        jmp func_1017D1A3
    }
}

extern "C" __declspec(naked) void func_10188C31(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101920F8
        jmp func_1017D1A3
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class AAIController { public: __declspec(dllimport) virtual ~AAIController(); };
extern "C" __declspec(naked) void func_10188BF0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10188BF9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188C28(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AAIController::~AAIController]
    }
}
