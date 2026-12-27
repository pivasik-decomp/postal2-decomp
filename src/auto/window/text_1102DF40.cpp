/* 1 function from 0x1102DF40 to 0x1102DFA0, found by Ghidra. */
#include "common.h"

extern "C" void D_110025A9();
extern "C" void D_1100168B();
char* __fastcall func_1102DF40(char* self,void*,const char* other){*(int*)(self+8)=*(const int*)(other+8);*(int*)(self+12)=*(const int*)(other+12);*(int*)(self+16)=*(const int*)(other+16);*(int*)(self+20)=*(const int*)(other+20);*(int*)(self+24)=*(const int*)(other+24);*(int*)(self+28)=*(const int*)(other+28);*(int*)(self+32)=*(const int*)(other+32);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1100168B)(self+36,other+36);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110025A9)(self+48,other+48);*(int*)(self+60)=*(const int*)(other+60);*(int*)(self+64)=*(const int*)(other+64);return self;}
