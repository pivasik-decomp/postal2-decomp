/* 2 functions from 0x1017DAEE to 0x1017DC16, found by Ghidra. */
#include "common.h"


extern "C" void __cdecl func_101821DC(void);
extern "C" void __cdecl func_10182239(int rterrnum);
extern "C" __declspec(noreturn) void __cdecl func_1017DCAA(int status);
extern "C" __declspec(naked) void __cdecl func_1017DBFB(int) {
    __asm {
        push ebp
        mov ebp, esp
        call func_101821DC
        push dword ptr [ebp+0x8]
        call func_10182239
        pop ecx
        push 0xff
        call func_1017DCAA
    }
}


/* _func_1017DAEE */
extern "C" void * (__stdcall * _imp__DecodePointer)(void *);
extern "C" void * (__stdcall * _imp__EncodePointer)(void *);
extern "C" long __cdecl _InterlockedDecrement(long volatile *);
#pragma intrinsic(_InterlockedDecrement)
extern "C" void *D_101A14B0;
extern "C" char **D_1019F65C;
extern "C" char **D_1019F658;
extern "C" void *D_1019F654;
extern "C" void *D_1019F650;
extern "C" void *D_101A0388;
extern "C" void *D_101A038C;
extern "C" long *D_1019A65C;
extern "C" long D_1019A438;
extern "C" void __cdecl func_10181686(void *);

#pragma optimize("s", on)
extern "C" void __cdecl func_1017DAEE(void) {
    char **p;
    void *tmp;
    tmp = _imp__DecodePointer(D_101A14B0);
    p = D_1019F65C;
    if (p) {
        while (p && *p) {
            func_10181686(*p);
            p++;
        }
        p = D_1019F65C;
    }
    func_10181686(p);
    D_1019F65C = 0;

    p = D_1019F658;
    if (p) {
        while (p && *p) {
            func_10181686(*p);
            p++;
        }
        p = D_1019F658;
    }
    func_10181686(p);
    D_1019F658 = 0;

    func_10181686(D_1019F654);
    func_10181686(D_1019F650);
    D_1019F654 = 0;
    D_1019F650 = 0;

    if (tmp != (void *)-1 && D_101A14B0 != 0)
        func_10181686(tmp);
    D_101A14B0 = _imp__EncodePointer((void *)-1);

    if (D_101A0388) {
        func_10181686(D_101A0388);
        D_101A0388 = 0;
    }
    if (D_101A038C) {
        func_10181686(D_101A038C);
        D_101A038C = 0;
    }
    if (_InterlockedDecrement(D_1019A65C) == 0) {
        if (D_1019A65C != &D_1019A438) {
            func_10181686(D_1019A65C);
            D_1019A65C = &D_1019A438;
        }
    }
}
#pragma optimize("", on)
