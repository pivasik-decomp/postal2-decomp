/* 17 functions from 0x102AFA10 to 0x102AFAF0, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AFA10(void) {
    __asm {
        lea ecx, [ebp-0x5d0]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFA27(void) {
    __asm {
        lea ecx, [ebp-0x58c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFA3E(void) {
    __asm {
        lea ecx, [ebp-0x610]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFA55(void) {
    __asm {
        lea ecx, [ebp-0x678]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFA6C(void) {
    __asm {
        lea ecx, [ebp-0x5f4]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFA83(void) {
    __asm {
        lea ecx, [ebp-0x580]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFA9A(void) {
    __asm {
        lea ecx, [ebp-0x61c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AFAB1(void) {
    __asm {
        lea ecx, [ebp-0x600]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10201FAF(void);
extern "C" void D_10202446(void);
extern "C" void D_10203571(void);
extern "C" __declspec(naked) void func_102AFA1C(void) {
    __asm {
        lea ecx, [ebp-0x5d0]
        jmp D_10201FAF
    }
}

extern "C" __declspec(naked) void func_102AFA33(void) {
    __asm {
        lea ecx, [ebp-0x58c]
        jmp D_10202446
    }
}

extern "C" __declspec(naked) void func_102AFA4A(void) {
    __asm {
        lea ecx, [ebp-0x610]
        jmp D_10201FAF
    }
}

extern "C" __declspec(naked) void func_102AFA61(void) {
    __asm {
        lea ecx, [ebp-0x678]
        jmp D_10203571
    }
}

extern "C" __declspec(naked) void func_102AFA78(void) {
    __asm {
        lea ecx, [ebp-0x5f4]
        jmp D_10201FAF
    }
}

extern "C" __declspec(naked) void func_102AFA8F(void) {
    __asm {
        lea ecx, [ebp-0x580]
        jmp D_10202446
    }
}

extern "C" __declspec(naked) void func_102AFAA6(void) {
    __asm {
        lea ecx, [ebp-0x61c]
        jmp D_10201FAF
    }
}

extern "C" __declspec(naked) void func_102AFABD(void) {
    __asm {
        lea ecx, [ebp-0x600]
        jmp D_10203571
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F02F0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AFAC8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x71c]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F02F0
        jmp func_102A1B4E
    }
}
