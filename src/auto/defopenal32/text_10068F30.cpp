/* 23 functions from 0x10068F30 to 0x10069B3A, found by Ghidra. */
#include "common.h"

#pragma optimize("y",on)
void func_1006991B(int a0, int a1, int a2) {
    int func_10069932(...);
    func_10069932(a0, a1, a2, 0);
}
#pragma optimize("",on)

#pragma optimize("s", on)
#pragma optimize("y", on)

__declspec(naked) void func_10068F30(void) {
    __asm {
        fld st(0)
        frndint
        fsubr st(1), st
        fxch st(1)
        fchs
        f2xm1
        fld1
        faddp st(1), st
        fscale
        fstp st(1)
        ret
    }
}

__declspec(naked) void func_10068F45(unsigned int cw) {
    __asm {
        mov edx, dword ptr [esp+4]
        and edx, 0x300
        or  edx, 0x7f
        mov word ptr [esp+6], dx
        fldcw word ptr [esp+6]
        ret
    }
}

int func_10068FB8(double x) {
    unsigned int hi = ((unsigned int *)&x)[1];
    if ((hi & 0x7ff00000) == 0x7ff00000) {
        return (int)hi;
    }
    return (int)(hi & 0x7ff00000);
}

#pragma optimize("t", on)
extern int D_1012ECB8;
void func_1006985F(int err) {
    switch (err) {
    case 1:
        D_1012ECB8 = 0x21;
        break;
    case 2:
    case 3:
        D_1012ECB8 = 0x22;
        break;
    }
}
#pragma optimize("s", on)

#pragma optimize("y", off)
int func_100698A2(unsigned int newval, unsigned int mask) {
    unsigned int oldcw;
    __asm {
        fstcw word ptr [oldcw]
    }
    mask = ((oldcw & ~mask) | (newval & mask));
    __asm {
        fldcw word ptr [mask]
    }
    return (short)oldcw;
}
#pragma optimize("", on)

__declspec(naked) void func_10068FCE(void) {
    __asm {
        cmp word ptr [esp], 0x27f
        je short skip
        fldcw word ptr [esp]
    skip:
        pop edx
        ret
    }
}
