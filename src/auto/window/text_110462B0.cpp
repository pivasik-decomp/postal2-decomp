/* 8 functions from 0x110462B0 to 0x1104630F, found by Ghidra. */
#include "common.h"

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_110462B0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void D_1100259A();
extern "C" __declspec(naked) void func_110462B8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0fch
        jmp D_1100259A
    }
}

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_110462C6() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001DC0
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_110462CE() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_1100178F
    }
}

extern "C" void D_11001C26();
extern "C" __declspec(naked) void func_110462D6() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001C26
    }
}

extern "C" void D_11002513();
extern "C" __declspec(naked) void func_110462DE() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0d4h
        jmp D_11002513
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_110462EC() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064744;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110462F4(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064744
        jmp func_1103DB22
    }
}
