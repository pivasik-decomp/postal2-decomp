/* 19 functions from 0x101823F6 to 0x10182957, found by Ghidra. */
#include "common.h"

void func_1018241C(int a0) {
    extern int D_101A0368;
    D_101A0368 = a0;
}

void func_10182429(int a0) {
    extern int D_101A036C;
    D_101A036C = a0;
}

void func_10182443(int a0) {
    extern int D_101A0370;
    extern int D_101A0374;
    extern int D_101A0378;
    extern int D_101A037C;
    D_101A0370 = a0;
    D_101A0374 = a0;
    D_101A0378 = a0;
    D_101A037C = a0;
}

void func_10182654(int a0) {
    extern int D_101A0384;
    D_101A0384 = a0;
}

void func_10182818(void) {
    extern u32 D_101A1408;
    D_101A1408 = 0;
}

void _func_10182954(void (*p)(void)) {
    p();
}

extern void* D_101A0368;
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
int func_101823F6(unsigned int arg) {
    typedef int (__cdecl* Handler)(unsigned int);
    Handler callback=reinterpret_cast<Handler>(_imp__DecodePointer(D_101A0368));
    return callback && callback(arg)!=0;
}

extern int D_101A0378;
#pragma optimize("y",on)
void* func_10182436() { return _imp__DecodePointer(reinterpret_cast<void*>(D_101A0378)); }
#pragma optimize("y",off)
