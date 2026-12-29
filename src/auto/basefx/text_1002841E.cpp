/* 2 functions from 0x1002841E to 0x10028546, found by Ghidra. */
#include "common.h"


extern "C" void __cdecl func_1002BF29(void);
extern "C" void __cdecl func_1002BF86(int rterrnum);
extern "C" __declspec(noreturn) void __cdecl func_100285DA(int status);
extern "C" __declspec(naked) void __cdecl func_1002852B(int) {
    __asm {
        push ebp
        mov ebp, esp
        call func_1002BF29
        push dword ptr [ebp+0x8]
        call func_1002BF86
        pop ecx
        push 0xff
        call func_100285DA
    }
}


/* _func_1002841E */
extern "C" void * (__stdcall * _imp__DecodePointer)(void *);
extern "C" void * (__stdcall * _imp__EncodePointer)(void *);
extern "C" long __cdecl _InterlockedDecrement(long volatile *);
#pragma intrinsic(_InterlockedDecrement)
extern "C" void *D_10044750;
extern "C" char **D_100428E8;
extern "C" char **D_100428E4;
extern "C" void *D_100428E0;
extern "C" void *D_100428DC;
extern "C" void *D_10043610;
extern "C" void *D_10043614;
extern "C" long *D_100407BC;
extern "C" long D_10040598;
extern "C" void __cdecl func_1002B416(void *);

#pragma optimize("s", on)
extern "C" void __cdecl func_1002841E(void) {
    char **p;
    void *tmp;
    tmp = _imp__DecodePointer(D_10044750);
    p = D_100428E8;
    if (p) {
        while (p && *p) {
            func_1002B416(*p);
            p++;
        }
        p = D_100428E8;
    }
    func_1002B416(p);
    D_100428E8 = 0;

    p = D_100428E4;
    if (p) {
        while (p && *p) {
            func_1002B416(*p);
            p++;
        }
        p = D_100428E4;
    }
    func_1002B416(p);
    D_100428E4 = 0;

    func_1002B416(D_100428E0);
    func_1002B416(D_100428DC);
    D_100428E0 = 0;
    D_100428DC = 0;

    if (tmp != (void *)-1 && D_10044750 != 0)
        func_1002B416(tmp);
    D_10044750 = _imp__EncodePointer((void *)-1);

    if (D_10043610) {
        func_1002B416(D_10043610);
        D_10043610 = 0;
    }
    if (D_10043614) {
        func_1002B416(D_10043614);
        D_10043614 = 0;
    }
    if (_InterlockedDecrement(D_100407BC) == 0) {
        if (D_100407BC != &D_10040598) {
            func_1002B416(D_100407BC);
            D_100407BC = &D_10040598;
        }
    }
}
#pragma optimize("", on)
