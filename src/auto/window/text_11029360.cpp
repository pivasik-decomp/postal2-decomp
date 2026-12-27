/* 1 function from 0x11029360 to 0x11029390, found by Ghidra. */
#include "common.h"

extern int D_1104B900,D_11053898;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11002554(const W&);W* func_11029360(const W& other);};
W* W::func_11029360(const W& other){D_11002554(other);
*(volatile u32*)((char*)this+0)=(int)&D_1104B900;
*(u32*)((char*)this+60)=*(const u32*)((const char*)&other+60);
*(volatile u32*)((char*)this+0)=(int)&D_11053898;
*(u32*)((char*)this+64)=*(const u32*)((const char*)&other+64);
return this;}
