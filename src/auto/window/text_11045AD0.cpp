/* 7 functions from 0x11045AD0 to 0x11045B36, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11045AD0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11002A0E
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045AD8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,3ch
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045AE3() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0d8h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045AF1() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,174h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045AFF() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,210h
        jmp D_11001B95
    }
}

extern "C" void D_11002707();
extern "C" __declspec(naked) void func_11045B0D() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,2ach
        jmp D_11002707
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064DCC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045B1B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064DCC
        jmp func_1103DB22
    }
}
