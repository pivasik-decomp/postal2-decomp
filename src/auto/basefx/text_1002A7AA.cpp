/* 2 functions from 0x1002A7AA to 0x1002A80B, found by Ghidra. */
#include "common.h"

extern void* D_10040080[10];
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
#pragma optimize("y",on)
void func_1002A7AA() {
 for(unsigned i=0;i<10;++i) D_10040080[i]=_imp__EncodePointer(D_10040080[i]);
}
#pragma optimize("y",off)


extern "C" int __cdecl func_1002C1FE(void);
extern "C" void __cdecl func_1002C227(int);
extern "C" int __stdcall func_10033AC6(unsigned int);
extern "C" void __cdecl func_1002BC12(unsigned int, unsigned int, unsigned int);
extern "C" __declspec(noreturn) void __cdecl func_100285DA(int);
extern "C" unsigned int D_100400A8;
extern "C" void __cdecl __fastfail(unsigned int);
#pragma intrinsic(__fastfail)

#pragma optimize("s", on)
extern "C" __declspec(naked) void __cdecl func_1002A7C9(void) {
    __asm {
        call func_1002C1FE
        test eax, eax
        je skip_sig
        push 0x16
        call func_1002C227
        pop ecx
    skip_sig:
        test byte ptr [D_100400A8], 2
        je do_exit
        push 0x17
        call func_10033AC6
        test eax, eax
        je no_ff
        push 7
        pop ecx
        int 0x29
    no_ff:
        push 1
        push 0x40000015
        push 3
        call func_1002BC12
        add esp, 0xC
    do_exit:
        push 3
        call func_100285DA
    }
}
#pragma optimize("", on)

