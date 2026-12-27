/* 1 function from 0x11027600 to 0x11027642, found by Ghidra. */
#include "common.h"

extern int D_110523E4;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001947(const W&);W* func_11027600(const W& other);};
W* W::func_11027600(const W& other){D_11001947(other);
*(u32*)((char*)this+0)=(int)&D_110523E4;
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
*(u32*)((char*)this+152)=*(const u32*)((const char*)&other+152);
*(u32*)((char*)this+156)=*(const u32*)((const char*)&other+156);
return this;}
