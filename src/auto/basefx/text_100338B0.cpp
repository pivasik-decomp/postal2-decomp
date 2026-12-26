/* 8 functions from 0x100338B0 to 0x10033ABF, found by Ghidra. */
#include "common.h"

extern const wchar_t D_1003A600[];
extern void* D_10041230;
extern "C" void* (__stdcall* _imp__CreateFileW)(const wchar_t*,unsigned long,unsigned long,void*,unsigned long,unsigned long,void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10033AA0() { D_10041230=_imp__CreateFileW(D_1003A600,0x40000000,3,0,3,0,0); }
#pragma optimize("",on)

extern void* D_10041230;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10033A89() { int h=(int)D_10041230; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
#pragma optimize("",on)
