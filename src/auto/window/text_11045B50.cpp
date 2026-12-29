/* 7 functions from 0x11045B50 to 0x11045BB6, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11045B50() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11002A0E
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045B58() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,3ch
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045B63() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,0d8h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045B71() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,174h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045B7F() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,210h
        jmp D_11001B95
    }
}

extern "C" void D_11002707();
extern "C" __declspec(naked) void func_11045B8D() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,2ach
        jmp D_11002707
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064D70;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045B9B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064D70
        jmp func_1103DB22
    }
}
