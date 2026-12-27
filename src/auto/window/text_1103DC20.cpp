/* 9 functions from 0x1103DC20 to 0x1103DDA6, found by Ghidra. */
#include "common.h"

void func_1103DD88(void) {
    int func_1103E542(...);
    func_1103E542(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1103DD91(int x) {
    int func_1103DCE8(int);
    return (func_1103DCE8(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_11079398;
extern void* D_11079388;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1103DCAC() {
 if (D_11079398) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_11079388=D_11079398=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)
