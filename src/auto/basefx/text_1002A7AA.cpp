/* 2 functions from 0x1002A7AA to 0x1002A80B, found by Ghidra. */
#include "common.h"

extern void* D_10040080[10];
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
#pragma optimize("y",on)
void func_1002A7AA() {
 for(unsigned i=0;i<10;++i) D_10040080[i]=_imp__EncodePointer(D_10040080[i]);
}
#pragma optimize("y",off)
