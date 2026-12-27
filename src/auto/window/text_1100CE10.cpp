/* 1 function from 0x1100CE10 to 0x1100CE3F, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
void __fastcall func_1100CE10(char* self,void*,int a,int b,int c){*(int*)(self+0x94)=a;*(int*)(self+0x98)=b;*(int*)(self+0x9c)=c;_imp__InvalidateRect(*(int*)(self+4),0,0);}
