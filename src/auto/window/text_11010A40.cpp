/* 1 function from 0x11010A40 to 0x11010A68, found by Ghidra. */
#include "common.h"

extern "C" void D_110023B5();
extern int D_1104E56C,D_1104E624;
char* __fastcall func_11010A40(char* self,void*,int a,int b,int c){__assume(self);reinterpret_cast<void (__thiscall*)(void*,int,int,int)>(&D_110023B5)(self,a,b,c);*(int*)self=(int)&D_1104E56C;*(int*)(self+4)=(int)&D_1104E624;return self;}
