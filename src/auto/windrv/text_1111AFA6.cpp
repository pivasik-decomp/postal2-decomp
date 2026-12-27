/* 146 functions from 0x1111AFA6 to 0x1111B91B, found by Ghidra. */
#include "common.h"

void func_1111B8EE(void) {
    int func_1111BE02(...);
    func_1111BE02(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1111B8F7(int x) {
    int func_1111B84E(int);
    return (func_1111B84E(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_1115C470;
extern void* D_1115C460;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1111B812() {
 if (D_1115C470) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_1115C460=D_1115C470=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)
