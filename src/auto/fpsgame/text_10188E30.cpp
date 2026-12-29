/* 14 functions from 0x10188E30 to 0x10188EDE, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_10188E60(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188E69(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188E72(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188E7B(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188E84(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188E8D(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188E96(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188EA2(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188EAB(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10188EB4(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101922A4[];
extern "C" void func_1017D1A3(void);
extern "C" char D_101923B0[];
extern "C" __declspec(naked) void func_10188E45(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101922A4
        jmp func_1017D1A3
    }
}

extern "C" __declspec(naked) void func_10188EC0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x9c]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101923B0
        jmp func_1017D1A3
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188E30(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10188E39(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
