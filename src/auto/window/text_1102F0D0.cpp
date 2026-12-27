/* 1 function from 0x1102F0D0 to 0x1102F112, found by Ghidra. */
#include "common.h"

extern "C" void D_110014CE();
extern "C" void D_1100226B();
char* __fastcall func_1102F0D0(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110014CE)(self+0,other+0);*(int*)(self+60)=*(const int*)(other+60);*(int*)(self+64)=*(const int*)(other+64);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1100226B)(self+68,other+68);*(int*)(self+80)=*(const int*)(other+80);*(int*)(self+84)=*(const int*)(other+84);*(int*)(self+88)=*(const int*)(other+88);return self;}
