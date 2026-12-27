/* 1 function from 0x11028680 to 0x110286BE, found by Ghidra. */
#include "common.h"

extern "C" void D_11001505();
extern int D_11075C38,D_1104B7D8,D_11053220;char* __fastcall func_11028680(char* self,void*,int a){reinterpret_cast<void (__thiscall*)(void*,int,int,int)>(&D_11001505)(self,a,0,D_11075C38);*(volatile int*)(self+0x40)=(int)&D_1104B7D8;*(int*)(self+0x44)=0;*(int*)(self+0x48)=0;*(volatile int*)(self+0x4c)=a;*(int*)self=(int)&D_11053220;return self;}
