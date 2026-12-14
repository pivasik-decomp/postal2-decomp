/* 23 functions from 0x10001FF0 to 0x100027F0, found by Ghidra. */
#include "common.h"

struct S_10001FF0 {
    void func_10002860(void);
};
struct C_10002010 {
    char pad0[0xE4];
    int unkE4;
    int func_10002010(void);
};


void func_10001FF0(S_10001FF0 *p) {
    if (p != NULL) {
        p->func_10002860();
    }
}

int C_10002010::func_10002010(void) {
    return unkE4;
}

int func_10002200(void) {
    extern int D_100151C8;
    return (int)&D_100151C8;
}

int __stdcall func_10002210(int a0, int a1, int a2) {
    extern int D_100151B8;
    D_100151B8 = a0;
    return 1;
}

