/* 8 functions from 0x1037DF80 to 0x1037E18F, found by Ghidra. */
#include "common.h"

extern void* D_103880C0;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
void func_1037E159() { int h=(int)D_103880C0; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
