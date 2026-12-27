/* 1 function from 0x10227B80 to 0x10227BDC, found by Ghidra. */
#include "common.h"

extern "C" void D_10201550();
struct P{int v[4];};char* __fastcall func_10227B80(char* self,void*,const char* b){*(int*)(self+0)=*(const int*)(b+0);*(int*)(self+4)=*(const int*)(b+4);*(int*)(self+8)=*(const int*)(b+8);*(int*)(self+12)=*(const int*)(b+12);*(int*)(self+16)=*(const int*)(b+16);*(int*)(self+20)=*(const int*)(b+20);*(int*)(self+24)=*(const int*)(b+24);*(int*)(self+28)=*(const int*)(b+28);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_10201550)(self+0x20,b+0x20);*(P*)(self+0x2c)=*(const P*)(b+0x2c);*(int*)(self+0x3c)=*(const int*)(b+0x3c);return self;}
