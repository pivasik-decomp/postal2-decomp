/* 143 functions from 0x10027460 to 0x10027E53, found by Ghidra. */
#include "common.h"
struct C_10027D91 {
    int unk0;
    void func_10027D91(void);
};


extern "C" int __stdcall func_10027460(int a0, int a1, int a2) {
    extern int D_100423B0;
    D_100423B0 = a0;
    return 1;
}

#pragma optimize("s", on)

extern "C" int* func_100287F0(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void *D_10044750, *D_1004474C;
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" int func_100277F3() {
 int* t=func_100287F0(32,4);
 D_1004474C=D_10044750=_imp__EncodePointer(t);
 if(!t) return 24;
 *t=0;
 return 0;
}
#pragma optimize("y",off)
