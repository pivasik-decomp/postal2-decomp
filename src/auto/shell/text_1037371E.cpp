/* 2 functions from 0x1037371E to 0x10373846, found by Ghidra. */
#include "common.h"

/* batch10_stream1: _func_1037371E (clone of _func_1002841E / _func_1017DAEE) */
extern "C" void * (__stdcall * _imp__DecodePointer)(void *);
extern "C" void * (__stdcall * _imp__EncodePointer)(void *);
extern "C" long __cdecl _InterlockedDecrement(long volatile *);
#pragma intrinsic(_InterlockedDecrement)
extern "C" void *D_1038B510;
extern "C" char **D_103896AC;
extern "C" char **D_103896A8;
extern "C" void *D_103896A4;
extern "C" void *D_103896A0;
extern "C" void *D_1038A3CC;
extern "C" void *D_1038A3D0;
extern "C" long *D_1038776C;
extern "C" long D_10387548;
extern "C" void __cdecl func_10376275(void *);

#pragma optimize("s", on)
extern "C" void __cdecl func_1037371E(void) {
    char **p;
    void *tmp;
    tmp = _imp__DecodePointer(D_1038B510);
    p = D_103896AC;
    if (p) {
        while (p && *p) {
            func_10376275(*p);
            p++;
        }
        p = D_103896AC;
    }
    func_10376275(p);
    D_103896AC = 0;

    p = D_103896A8;
    if (p) {
        while (p && *p) {
            func_10376275(*p);
            p++;
        }
        p = D_103896A8;
    }
    func_10376275(p);
    D_103896A8 = 0;

    func_10376275(D_103896A4);
    func_10376275(D_103896A0);
    D_103896A4 = 0;
    D_103896A0 = 0;

    if (tmp != (void *)-1 && D_1038B510 != 0)
        func_10376275(tmp);
    D_1038B510 = _imp__EncodePointer((void *)-1);

    if (D_1038A3CC) {
        func_10376275(D_1038A3CC);
        D_1038A3CC = 0;
    }
    if (D_1038A3D0) {
        func_10376275(D_1038A3D0);
        D_1038A3D0 = 0;
    }
    if (_InterlockedDecrement(D_1038776C) == 0) {
        if (D_1038776C != &D_10387548) {
            func_10376275(D_1038776C);
            D_1038776C = &D_10387548;
        }
    }
}
#pragma optimize("", on)
