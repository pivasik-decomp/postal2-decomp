/* 206 functions from 0x10718640 to 0x10718FF7, found by Ghidra. */
#include "common.h"

int func_10718640(void) {
    extern int D_10732E28;
    return (int)&D_10732E28;
}

void func_10718FCA(void) {
    int func_10719802(...);
    func_10719802(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_10718FD3(int x) {
    int func_10718F2A(int);
    return (func_10718F2A(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_1073378C;
extern void* D_1073377C;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_10718EEE() {
 if (D_1073378C) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_1073377C=D_1073378C=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)
