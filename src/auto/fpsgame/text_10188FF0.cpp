/* 34 functions from 0x10188FF0 to 0x1018919D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10188FF0(void) {
    __asm {
        lea ecx, [ebp-0x10c8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189007(void) {
    __asm {
        lea ecx, [ebp-0x10d4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1018901E(void) {
    __asm {
        lea ecx, [ebp-0x10e0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189035(void) {
    __asm {
        lea ecx, [ebp-0x102c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189041(void) {
    __asm {
        lea ecx, [ebp-0x1058]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189058(void) {
    __asm {
        lea ecx, [ebp-0x1038]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189064(void) {
    __asm {
        lea ecx, [ebp-0x1048]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_10189070(void) {
    __asm {
        lea ecx, [ebp-0x102c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1018907C(void) {
    __asm {
        lea ecx, [ebp-0x1058]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189093(void) {
    __asm {
        lea ecx, [ebp-0x1038]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1018909F(void) {
    __asm {
        lea ecx, [ebp-0x1048]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101890B6(void) {
    __asm {
        lea ecx, [ebp-0x102c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101890C2(void) {
    __asm {
        lea ecx, [ebp-0x1058]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101890D9(void) {
    __asm {
        lea ecx, [ebp-0x1058]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101890E5(void) {
    __asm {
        lea ecx, [ebp-0x102c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101890F1(void) {
    __asm {
        lea ecx, [ebp-0x1038]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101890FD(void) {
    __asm {
        lea ecx, [ebp-0x1058]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189109(void) {
    __asm {
        lea ecx, [ebp-0x102c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189115(void) {
    __asm {
        lea ecx, [ebp-0x1038]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189121(void) {
    __asm {
        lea ecx, [ebp-0x1058]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1018912D(void) {
    __asm {
        lea ecx, [ebp-0x102c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189139(void) {
    __asm {
        lea ecx, [ebp-0x1038]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189145(void) {
    __asm {
        lea ecx, [ebp-0x1020]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_10189151(void) {
    __asm {
        lea ecx, [ebp-0x107c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1018915D(void) {
    __asm {
        lea ecx, [ebp-0x1064]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_10189169(void) {
    __asm {
        lea ecx, [ebp-0x1070]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10172F50(void*);
extern "C" void __fastcall func_101734B0(void*);
extern "C" __declspec(naked) void func_10188FFC(void) {
    __asm {
        lea ecx, [ebp-0x1070]
        jmp func_10172F50
    }
}

extern "C" __declspec(naked) void func_10189013(void) {
    __asm {
        lea ecx, [ebp-0x1064]
        jmp func_10172F50
    }
}

extern "C" __declspec(naked) void func_1018902A(void) {
    __asm {
        lea ecx, [ebp-0x107c]
        jmp func_10172F50
    }
}

extern "C" __declspec(naked) void func_1018904D(void) {
    __asm {
        lea ecx, [ebp-0x1048]
        jmp func_10172F50
    }
}

extern "C" __declspec(naked) void func_10189088(void) {
    __asm {
        lea ecx, [ebp-0x103c]
        jmp func_101734B0
    }
}

extern "C" __declspec(naked) void func_101890AB(void) {
    __asm {
        lea ecx, [ebp-0x10a8]
        jmp func_101734B0
    }
}

extern "C" __declspec(naked) void func_101890CE(void) {
    __asm {
        lea ecx, [ebp-0x1020]
        jmp func_10172F50
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101918D8[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10189175(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10e4]
        xor ecx, eax
        call func_1017CD7B
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101918D8
        jmp func_1017D1A3
    }
}
