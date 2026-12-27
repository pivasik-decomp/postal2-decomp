/* 1 function from 0x11027200 to 0x11027242, found by Ghidra. */
#include "common.h"

extern "C" void D_11002356();
extern int D_11053B08;
char* __fastcall func_11027200(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11002356)(self+0,other+0);*(int*)(self+0)=(int)&D_11053B08;*(int*)(self+140)=*(const int*)(other+140);*(int*)(self+144)=*(const int*)(other+144);*(int*)(self+148)=*(const int*)(other+148);return self;}
