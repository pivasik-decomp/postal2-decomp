/* 1 function from 0x1090AF00 to 0x1090AF49, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__PostThreadMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__PostThreadMessageA)(int,int,int,int);
extern int D_1092B91C;
#pragma optimize("",off)
void func_1090AF00(){if(D_1092B91C){int result;if(GUnicodeOS)result=_imp__PostThreadMessageW(D_1092B91C,0x12,0,0);else result=_imp__PostThreadMessageA(D_1092B91C,0x12,0,0);}}
#pragma optimize("",on)
