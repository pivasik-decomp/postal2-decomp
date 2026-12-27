/* 1 function from 0x11026E90 to 0x11026EF6, found by Ghidra. */
#include "common.h"

extern int D_110522A0;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001947(const W&);W* func_11026E90(const W& other);};
W* W::func_11026E90(const W& other){D_11001947(other);
*(u32*)((char*)this+0)=(int)&D_110522A0;
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
*(P16*)((char*)this+152)=*(const P16*)((const char*)&other+152);
*(P16*)((char*)this+168)=*(const P16*)((const char*)&other+168);
*(P16*)((char*)this+184)=*(const P16*)((const char*)&other+184);
*(u32*)((char*)this+200)=*(const u32*)((const char*)&other+200);
return this;}
