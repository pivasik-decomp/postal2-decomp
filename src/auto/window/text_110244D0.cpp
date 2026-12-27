/* 1 function from 0x110244D0 to 0x11024505, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__DeleteObject)(int);
extern "C" int D_110028EC(int,void*,void*);
int __fastcall func_110244D0(char* self,void*,int arg){int h=*(int*)(self+0xc);if(h)_imp__DeleteObject(h);h=D_110028EC(arg,self,self+4);*(int*)(self+0xc)=h;return h!=0;}
