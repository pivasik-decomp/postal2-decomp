/* 1 function from 0x1103B5C0 to 0x1103B5FC, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_11054FD0[],D_11055750[];
void __fastcall func_1103B5C0(char* self,void*,int v){if(v<=0)appFailAssert(D_11055750,D_11054FD0,1480);*(int*)(self+80)=v;_imp__InvalidateRect(*(int*)(self+4),0,0);}
