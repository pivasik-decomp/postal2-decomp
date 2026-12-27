/* 1 function from 0x1102EFD0 to 0x1102F006, found by Ghidra. */
#include "common.h"

extern "C" void D_110014CE();
extern "C" void D_110016B8();
char* __fastcall func_1102EFD0(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110014CE)(self+0,other+0);*(int*)(self+64)=*(const int*)(other+64);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110016B8)(self+68,other+68);*(int*)(self+208)=*(const int*)(other+208);return self;}
