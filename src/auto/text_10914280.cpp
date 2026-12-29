/* 9 functions from 0x10914280 to 0x1091454C, found by Ghidra. */
#include "common.h"

extern "C" int func_10914497(void) {
    extern int D_10914531;
    return (int)&D_10914531;
}

extern "C" int func_109144D4(void) {
    extern int D_10914510;
    return (int)&D_10914510;
}

extern "C" int func_109144F6(void) {
    extern int D_10914505;
    return (int)&D_10914505;
}



extern "C" __declspec(naked) void func_10914538(void) {
    __asm {
        mov ecx,dword ptr [ebp-0xc]
        mov dword ptr fs:0x0,ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp,ebp
        pop ebp
        ret 0xc
    }
}
