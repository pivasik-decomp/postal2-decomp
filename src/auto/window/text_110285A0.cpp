/* 1 function from 0x110285A0 to 0x110285DD, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_1104B900,D_1104DF68;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11002554(const W&);W* func_110285A0(const W& other);};
W* W::func_110285A0(const W& other){D_11002554(other);
*(volatile u32*)((char*)this+0)=(int)&D_1104B900;
*(u32*)((char*)this+60)=*(const u32*)((const char*)&other+60);
*(volatile u32*)((char*)this+0)=(int)&D_1104DF68;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=*(const u32*)((const char*)&other+68);
*(u32*)((char*)this+72)=*(const u32*)((const char*)&other+72);
return this;}
