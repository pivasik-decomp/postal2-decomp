/* 26 functions from 0x10054490 to 0x10054F70, found by Ghidra. */
#include "common.h"

char func_100549C0(void) {
    extern char D_10073430;
    return D_10073430;
}

char func_100549D0(void) {
    extern char D_10073431;
    return D_10073431;
}

extern "C" void func_10066071(void *);
bool func_10054A40(u8 *arg0) {
    if (arg0 != NULL && *(void **)(arg0 + 0x130) != NULL) {
        func_10066071(*(void **)(arg0 + 0x130));
        *(void **)(arg0 + 0x130) = NULL;
    }
    return true;
}

extern void* D_1007342C;
extern "C" int (__stdcall* _imp__FreeLibrary)(void*);
void func_100548C0() {
 if(D_1007342C) _imp__FreeLibrary(D_1007342C);
}
