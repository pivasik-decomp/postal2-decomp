/* 1 function from 0x1103B500 to 0x1103B557, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
extern const char D_11054FD0[],D_11055748[];extern float D_11056320;
void __fastcall func_1103B500(char* self,void*,int v){if(!*(int*)(self+0x50))appFailAssert(D_11055748,D_11054FD0,0x5b7);*(float*)(self+0x48)=((float)v/(float)*(int*)(self+0x50))*D_11056320;_imp__InvalidateRect(*(int*)(self+4),0,0);}
