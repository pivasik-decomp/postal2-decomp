/* 15 functions from 0x102B1970 to 0x102B1A23, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B1970(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1981(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1998(void) {
    __asm {
        lea ecx, [ebp-0xa4]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B19AF(void) {
    __asm {
        lea ecx, [ebp-0x11c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B19C6(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B19DD(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B19F4(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10203189(void);
extern "C" void D_102027ED(void);
extern "C" void D_10203648(void);
extern "C" __declspec(naked) void func_102B1979(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B198D(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B19A4(void) {
    __asm {
        lea ecx, [ebp-0xa4]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B19BB(void) {
    __asm {
        lea ecx, [ebp-0x11c]
        jmp D_102027ED
    }
}

extern "C" __declspec(naked) void func_102B19D2(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp D_102027ED
    }
}

extern "C" __declspec(naked) void func_102B19E9(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp D_102027ED
    }
}

extern "C" __declspec(naked) void func_102B19FD(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp D_10203648
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3154[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1A05(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x178]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3154
        jmp func_102A1B4E
    }
}
