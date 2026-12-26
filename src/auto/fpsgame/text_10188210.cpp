/* 8 functions from 0x10188210 to 0x1018841F, found by Ghidra. */
#include "common.h"

extern const wchar_t D_10190E9C[];
extern void* D_1019B110;
extern "C" void* (__stdcall* _imp__CreateFileW)(const wchar_t*,unsigned long,unsigned long,void*,unsigned long,unsigned long,void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10188400() { D_1019B110=_imp__CreateFileW(D_10190E9C,0x40000000,3,0,3,0,0); }
#pragma optimize("",on)

extern void* D_1019B110;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_101883E9() { int h=(int)D_1019B110; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
#pragma optimize("",on)
