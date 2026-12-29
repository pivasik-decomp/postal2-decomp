/* 5 functions from 0x1006CB8C to 0x1006CC7A, found by Ghidra. */
#include "common.h"

u32 func_1006CBAC(int arg0, u32 arg1, u32 arg2, u32 *arg3) {
    u32 ret = 1;
    if ((*(u32 *)(arg0 + 4) & 6) != 0) {
        *arg3 = arg1;
        ret = 3;
    }
    return ret;
}

extern "C" char D_10073150[];
extern "C" __declspec(naked) void __stdcall func_1006CC62(int code) {
    __asm {
        push ebx
        push ecx
        mov ebx, offset D_10073150
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr [ebx+0x8], ecx
        mov dword ptr [ebx+0x4], eax
        mov dword ptr [ebx+0xc], ebp
        pop ecx
        pop ebx
        ret 4
    }
}
