/* 1 function from 0x11027D00 to 0x11027D36, found by Ghidra. */
#include "common.h"

extern int D_1104DCD0;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001947(const W&);W* func_11027D00(const W& other);};
W* W::func_11027D00(const W& other){D_11001947(other);
*(u32*)((char*)this+0)=(int)&D_1104DCD0;
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
*(u32*)((char*)this+152)=*(const u32*)((const char*)&other+152);
return this;}
