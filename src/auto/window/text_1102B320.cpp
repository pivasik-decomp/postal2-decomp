/* 1 function from 0x1102B320 to 0x1102B3A2, found by Ghidra. */
#include "common.h"

struct DotBits10 {unsigned b0:1,b1:1;};
extern "C" void D_11001AB4();
extern int D_1104B7E4;
char* __fastcall func_1102B320(char* self,void*,const char* other){*(int*)self=(int)&D_1104B7E4;*(int*)(self+4)=*(const int*)(other+4);*(int*)(self+8)=*(const int*)(other+8);*(u16*)(self+12)=*(const u16*)(other+12);*(u16*)(self+14)=*(const u16*)(other+14);reinterpret_cast<DotBits10*>(self+16)->b0=reinterpret_cast<const DotBits10*>(other+16)->b0;reinterpret_cast<DotBits10*>(self+16)->b1=reinterpret_cast<const DotBits10*>(other+16)->b1;*(int*)(self+20)=*(const int*)(other+20);*(int*)(self+24)=*(const int*)(other+24);*(int*)(self+28)=*(const int*)(other+28);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11001AB4)(self+32,other+32);*(int*)(self+44)=*(const int*)(other+44);*(int*)(self+48)=*(const int*)(other+48);*(int*)(self+52)=*(const int*)(other+52);*(int*)(self+56)=*(const int*)(other+56);return self;}
