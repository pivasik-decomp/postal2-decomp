/* 1 function from 0x11025420 to 0x11025451, found by Ghidra. */
#include "common.h"

extern "C" void D_110018CF();
extern int D_1105433C,D_110543F4;char* __fastcall func_11025420(char* self,void*,int a,int b,int c,int d,int e){reinterpret_cast<void (__thiscall*)(void*,int,int,int,int)>(&D_110018CF)(self,a,b,c,d);*(int*)(self+0x4c)=e;*(int*)self=(int)&D_1105433C;*(int*)(self+4)=(int)&D_110543F4;return self;}
