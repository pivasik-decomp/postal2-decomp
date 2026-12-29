/* 7 functions from 0x1006603C to 0x10066204, found by Ghidra. */
#include "common.h"

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10066063(int a0) {
    int func_10065C42(...);
    func_10065C42(a0, 1);
}
#pragma optimize("",on)

#pragma optimize("s", on)
#pragma optimize("y", off)
__declspec(naked) long long func_1006603C(void) {
    __asm {
        push ebp
        mov ebp, esp
        add esp, -12
        fstcw word ptr [ebp-2]
        fwait
        mov ax, word ptr [ebp-2]
        or ah, 0xc
        mov word ptr [ebp-4], ax
        fldcw word ptr [ebp-4]
        fistp qword ptr [ebp-12]
        fldcw word ptr [ebp-2]
        mov eax, dword ptr [ebp-12]
        mov edx, dword ptr [ebp-8]
        leave
        ret
    }
}
#pragma optimize("", on)

extern "C" void func_10065CE2(void* p);
extern "C" __declspec(naked) void func_10066071(void* p) {
    __asm {
        push dword ptr [esp+4]
        call func_10065CE2
        pop ecx
        ret
    }
}
