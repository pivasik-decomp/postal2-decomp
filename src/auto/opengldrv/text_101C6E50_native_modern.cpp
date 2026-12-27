#include "common.h"

extern char D_101D5354[];
extern int func_101CA340(unsigned,unsigned);
__declspec(noinline) char* __fastcall func_101C7060(char* self,void*,char* ctx,unsigned lo,unsigned hi){*reinterpret_cast<unsigned*>(self+8)=lo;*reinterpret_cast<unsigned*>(self+0xc)=hi;*reinterpret_cast<char**>(self+4)=ctx;*reinterpret_cast<char**>(self)=D_101D5354;*reinterpret_cast<int*>(self+0x10)=0;*reinterpret_cast<char**>(self+0x18)=*reinterpret_cast<char**>(ctx+0x23cd4);*reinterpret_cast<char**>(ctx+0x23cd4)=self;int h=func_101CA340(*reinterpret_cast<unsigned*>(self+8),*reinterpret_cast<unsigned*>(self+0xc));ctx=*reinterpret_cast<char**>(self+4);*reinterpret_cast<int*>(self+0x14)=h;char** bucket=reinterpret_cast<char**>(ctx+0x23cd8)+h;*reinterpret_cast<char**>(self+0x1c)=*bucket;*bucket=self;*reinterpret_cast<int*>(self+0x20)=0;return self;}

extern char D_101D5384[];
extern char* __fastcall func_101C7060(char*,void*,char*,unsigned,unsigned);
char* __fastcall func_101C72F0(char* self,void* unused,char* ctx,unsigned lo,unsigned hi,unsigned size){func_101C7060(self,unused,ctx,lo,hi);*reinterpret_cast<unsigned*>(self+0x2c)=size;*reinterpret_cast<char**>(self)=D_101D5384;*reinterpret_cast<unsigned*>(self+0x24)=0;return self;}
