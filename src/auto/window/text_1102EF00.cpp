/* 1 function from 0x1102EF00 to 0x1102EF9C, found by Ghidra. */
#include "common.h"

extern "C" void D_110014CE();
extern "C" void D_110016B8();
extern "C" void D_11001F73();
char* __fastcall func_1102EF00(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110014CE)(self+0,other+0);*(int*)(self+64)=*(const int*)(other+64);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110016B8)(self+68,other+68);*(int*)(self+208)=*(const int*)(other+208);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11001F73)(self+212,other+212);*(int*)(self+224)=*(const int*)(other+224);*(int*)(self+228)=*(const int*)(other+228);*(int*)(self+232)=*(const int*)(other+232);*(int*)(self+236)=*(const int*)(other+236);*(int*)(self+240)=*(const int*)(other+240);*(int*)(self+244)=*(const int*)(other+244);*(int*)(self+248)=*(const int*)(other+248);return self;}
