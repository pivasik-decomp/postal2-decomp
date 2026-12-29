/* 7 functions from 0x10909A80 to 0x1090AA24, found by Ghidra. */
#include "common.h"

extern "C" int func_1090A9CD(void) {
    int func_1090AA09(...);
    return (int)func_1090AA09;
}

extern "C" int func_1090A9EF(void) {
    extern int D_1090A9FE;
    return (int)&D_1090A9FE;
}



extern "C" __declspec(naked) void func_1090AA10(void) {
    __asm {
        mov ecx,dword ptr [ebp-0xc]
        mov dword ptr fs:0x0,ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp,ebp
        pop ebp
        ret 0x8
    }
}
