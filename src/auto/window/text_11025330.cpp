/* 1 function from 0x11025330 to 0x11025361, found by Ghidra. */
#include "common.h"

extern "C" void D_11002856();
extern int D_1104E63C;
extern int D_1104E6F4;
char* __fastcall func_11025330(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11002856)(self+0,other+0);*(int*)(self+0)=(int)&D_1104E63C;*(int*)(self+4)=(int)&D_1104E6F4;*(int*)(self+60)=*(const int*)(other+60);*(int*)(self+64)=*(const int*)(other+64);return self;}
