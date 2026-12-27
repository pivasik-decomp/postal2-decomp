/* 1 function from 0x1103B570 to 0x1103B5AC, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_11054FD0[],D_11055750[];
void __fastcall func_1103B570(char* self,void*,int v){if(v<=0)appFailAssert(D_11055750,D_11054FD0,1256);*(int*)(self+84)=v;_imp__InvalidateRect(*(int*)(self+4),0,0);}
