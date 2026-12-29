/* 8 functions from 0x1006AFB0 to 0x1006BEEB, found by Ghidra. */
#include "common.h"

int func_1006BE1D(void) { return 0; }

#pragma optimize("y", off)
__declspec(naked) double func_1006BE0B(double x) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        fld qword ptr [ebp+8]
        frndint
        fstp qword ptr [ebp-8]
        fld qword ptr [ebp-8]
        leave
        ret
    }
}
#pragma optimize("", on)
