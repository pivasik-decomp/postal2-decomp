/* 10 functions from 0x110467C0 to 0x11046844, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_110467C0() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11002A0E
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110467C8() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,3ch
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110467D3() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,0d8h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110467E1() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,174h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110467EF() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,210h
        jmp D_11001B95
    }
}

extern "C" void D_11002707();
extern "C" __declspec(naked) void func_110467FD() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,2ach
        jmp D_11002707
    }
}

extern "C" void D_11001DFC();
extern "C" __declspec(naked) void func_1104680B() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,2ech
        jmp D_11001DFC
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11046819() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11046821() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064C98;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046829(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064C98
        jmp func_1103DB22
    }
}
