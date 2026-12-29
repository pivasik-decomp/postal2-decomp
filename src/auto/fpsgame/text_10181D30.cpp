/* 8 functions from 0x10181D30 to 0x10181EC4, found by Ghidra. */
#include "common.h"


extern "C" int __cdecl func_10182436(void);
extern "C" void __cdecl func_1018245F(int);
extern "C" int __stdcall func_10188426(unsigned int);
extern "C" void __cdecl func_10181EC5(unsigned int, unsigned int, unsigned int);
extern "C" __declspec(noreturn) void __cdecl func_1017DCAA(int);
extern "C" unsigned int D_1019A9D0;
extern "C" void __cdecl __fastfail(unsigned int);
#pragma intrinsic(__fastfail)

#pragma optimize("s", on)
extern "C" __declspec(naked) void __cdecl func_10181E82(void) {
    __asm {
        call func_10182436
        test eax, eax
        je skip_sig
        push 0x16
        call func_1018245F
        pop ecx
    skip_sig:
        test byte ptr [D_1019A9D0], 2
        je do_exit
        push 0x17
        call func_10188426
        test eax, eax
        je no_ff
        push 7
        pop ecx
        int 0x29
    no_ff:
        push 1
        push 0x40000015
        push 3
        call func_10181EC5
        add esp, 0xC
    do_exit:
        push 3
        call func_1017DCAA
    }
}
#pragma optimize("", on)

