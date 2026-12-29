/* 25 functions from 0x102B21F0 to 0x102B2319, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B21F0(void) {
    __asm {
        lea ecx, [ebp-0x1c8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B221D(void) {
    __asm {
        lea ecx, [ebp-0xb8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2234(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2245(void) {
    __asm {
        lea ecx, [ebp-0xcc]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B225C(void) {
    __asm {
        lea ecx, [ebp-0x158]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2273(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2284(void) {
    __asm {
        lea ecx, [ebp-0x170]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B229B(void) {
    __asm {
        lea ecx, [ebp-0x184]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B22B2(void) {
    __asm {
        lea ecx, [ebp-0x164]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B22C9(void) {
    __asm {
        lea ecx, [ebp-0x1d4]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B22E0(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10203189(void);
extern "C" void D_10203981(void);
extern "C" void D_10201352(void);
extern "C" void D_10202D74(void);
extern "C" void D_1020362F(void);
extern "C" __declspec(naked) void func_102B21FC(void) {
    __asm {
        lea ecx, [ebp-0x1c8]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B2207(void) {
    __asm {
        mov eax, dword ptr [ebp-0x24]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_102B2212(void) {
    __asm {
        mov eax, dword ptr [ebp-0x3c]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_102B2229(void) {
    __asm {
        lea ecx, [ebp-0xb8]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B223D(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B2251(void) {
    __asm {
        lea ecx, [ebp-0xcc]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B2268(void) {
    __asm {
        lea ecx, [ebp-0x158]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B227C(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B2290(void) {
    __asm {
        lea ecx, [ebp-0x170]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B22A7(void) {
    __asm {
        lea ecx, [ebp-0x184]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B22BE(void) {
    __asm {
        lea ecx, [ebp-0x164]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B22D5(void) {
    __asm {
        lea ecx, [ebp-0x1d4]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B22E9(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp D_1020362F
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3754[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B22F1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1e4]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3754
        jmp func_102A1B4E
    }
}
