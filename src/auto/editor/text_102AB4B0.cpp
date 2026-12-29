/* 38 functions from 0x102AB4B0 to 0x102AB6B8, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AB4B0(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB4E0(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB4E9(void) {
    __asm {
        lea ecx, [ebp-0x100]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB5F5(void) {
    __asm {
        lea ecx, [ebp-0xf0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB601(void) {
    __asm {
        lea ecx, [ebp-0x154]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB60D(void) {
    __asm {
        lea ecx, [ebp-0x124]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB619(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB625(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB636(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB65B(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB664(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB678(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_102028F6(void);
extern "C" void D_10202FB8(void);
extern "C" void D_102015DC(void);
extern "C" void D_10201753(void);
extern "C" void D_10202694(void);
extern "C" void D_10202A18(void);
extern "C" void D_10202842(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AB4B9(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_102028F6
    }
}

extern "C" __declspec(naked) void func_102AB4C1(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp D_10202FB8
    }
}

extern "C" __declspec(naked) void func_102AB4CC(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB4D5(void) {
    __asm {
        lea ecx, [ebp-0xe4]
        jmp D_102015DC
    }
}

extern "C" __declspec(naked) void func_102AB4F5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB4FE(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB524(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB549(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB5E2(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AB5EA(void) {
    __asm {
        lea ecx, [ebp-0x1c0]
        jmp D_102015DC
    }
}

extern "C" __declspec(naked) void func_102AB62E(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp D_10202694
    }
}

extern "C" __declspec(naked) void func_102AB63F(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp D_10202FB8
    }
}

extern "C" __declspec(naked) void func_102AB647(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB650(void) {
    __asm {
        lea ecx, [ebp-0xe4]
        jmp D_102015DC
    }
}

extern "C" __declspec(naked) void func_102AB670(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp D_10202694
    }
}

extern "C" __declspec(naked) void func_102AB681(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_10202A18
    }
}

extern "C" __declspec(naked) void func_102AB689(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_10202842
    }
}

extern "C" __declspec(naked) void func_102AB691(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8078[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AB69A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c4]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8078
        jmp func_102A1B4E
    }
}
