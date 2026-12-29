/* 15 functions from 0x1000A3A5 to 0x1000B326, found by Ghidra. */
#include "common.h"

extern "C" int func_1000A661(void) {
    extern int D_1000A69D;
    return (int)&D_1000A69D;
}

extern "C" int func_1000A683(void) {
    extern int D_1000A692;
    return (int)&D_1000A692;
}

extern "C" int func_1000A6C4(void) {
    int func_1000A700(...);
    return (int)func_1000A700;
}

extern "C" int func_1000A6E6(void) {
    extern int D_1000A6F5;
    return (int)&D_1000A6F5;
}



extern "C" __declspec(naked) void __stdcall func_1000A707(int) {
    __asm {
        mov ecx,dword ptr [ebp-0ch]
        mov dword ptr fs:[0],ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp,ebp
        pop ebp
        ret 4h
    }
}
