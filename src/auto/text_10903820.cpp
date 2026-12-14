/* 5 functions from 0x10903820 to 0x10903930, found by Ghidra. */
#include "common.h"

extern const u16 D_109219EC[];
extern const u16 D_10923FC0[];
__declspec(dllimport) void appUnwindf(const u16 *, ...);
extern "C" void __stdcall __CxxThrowException(void *, void *);

int func_109038CF(void) {
    extern int D_1090390B;
    return (int)&D_1090390B;
}

void func_109038D5(void) {
    appUnwindf(D_109219EC, D_10923FC0);
    __CxxThrowException(0, 0);
}

int func_109038F1(void) {
    extern int D_10903900;
    return (int)&D_10903900;
}

