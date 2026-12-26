/* 8 functions from 0x10188210 to 0x1018841F, found by Ghidra. */
#include "common.h"

extern void* D_1019B110;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
void func_101883E9() { int h=(int)D_1019B110; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
