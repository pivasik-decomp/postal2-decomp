/* 1 function from 0x1103B480 to 0x1103B4E1, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
extern const char D_11054FD0[],D_11055748[];extern float D_11056320;
void __fastcall func_1103B480(char* self,void*,int pos,float span){if(!*(int*)(self+0x54))appFailAssert(D_11055748,D_11054FD0,0x4de);float v=((float)pos/(float)*(int*)(self+0x54))*D_11056320;*(float*)(self+0x4c)=span;*(float*)(self+0x48)=v;_imp__InvalidateRect(*(int*)(self+4),0,0);}
