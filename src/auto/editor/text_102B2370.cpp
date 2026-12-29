/* 25 functions from 0x102B2370 to 0x102B24A5, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B2370(void) {
    __asm {
        lea ecx, [ebp-0x180]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B239D(void) {
    __asm {
        lea ecx, [ebp-0xd4]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B23B4(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B23CB(void) {
    __asm {
        lea ecx, [ebp-0xc8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B23E2(void) {
    __asm {
        lea ecx, [ebp-0x1ac]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B23F9(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B240A(void) {
    __asm {
        lea ecx, [ebp-0x1b8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2421(void) {
    __asm {
        lea ecx, [ebp-0x170]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2438(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B244F(void) {
    __asm {
        lea ecx, [ebp-0xbc]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2466(void) {
    __asm {
        lea ecx, [ebp-0xa0]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10203189(void);
extern "C" void D_10203981(void);
extern "C" void D_10201352(void);
extern "C" void D_102039C7(void);
extern "C" void D_10202D74(void);
extern "C" __declspec(naked) void func_102B237C(void) {
    __asm {
        lea ecx, [ebp-0x180]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B2387(void) {
    __asm {
        mov eax, dword ptr [ebp-0x58]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_102B2392(void) {
    __asm {
        mov eax, dword ptr [ebp-0x54]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_102B23A9(void) {
    __asm {
        lea ecx, [ebp-0xd4]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B23C0(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B23D7(void) {
    __asm {
        lea ecx, [ebp-0xc8]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B23EE(void) {
    __asm {
        lea ecx, [ebp-0x1ac]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B2402(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B2416(void) {
    __asm {
        lea ecx, [ebp-0x1b8]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B242D(void) {
    __asm {
        lea ecx, [ebp-0x170]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B2444(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp D_102039C7
    }
}

extern "C" __declspec(naked) void func_102B245B(void) {
    __asm {
        lea ecx, [ebp-0xbc]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B2472(void) {
    __asm {
        lea ecx, [ebp-0xa0]
        jmp D_10202D74
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F35C4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B247D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x224]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F35C4
        jmp func_102A1B4E
    }
}
