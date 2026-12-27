/* 7 functions from 0x102A1BC0 to 0x102A1CEC, found by Ghidra. */
#include "common.h"

void func_102A1C9C(void) {
    int func_102A2968(...);
    func_102A2968(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_102A1CA5(int x) {
    int func_102A1BFC(int);
    return (func_102A1BFC(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_10347094;
extern void* D_10347084;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_102A1BC0() {
 if (D_10347094) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10347084=D_10347094=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)
