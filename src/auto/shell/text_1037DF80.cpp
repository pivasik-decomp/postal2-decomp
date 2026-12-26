/* 8 functions from 0x1037DF80 to 0x1037E18F, found by Ghidra. */
#include "common.h"

extern const wchar_t D_10383BD0[];
extern void* D_103880C0;
extern "C" void* (__stdcall* _imp__CreateFileW)(const wchar_t*,unsigned long,unsigned long,void*,unsigned long,unsigned long,void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_1037E170() { D_103880C0=_imp__CreateFileW(D_10383BD0,0x40000000,3,0,3,0,0); }
#pragma optimize("",on)

extern void* D_103880C0;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_1037E159() { int h=(int)D_103880C0; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
#pragma optimize("",on)
