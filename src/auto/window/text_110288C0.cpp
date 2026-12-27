/* 1 function from 0x110288C0 to 0x11028974, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_1104B900,D_110539D4;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11002554(const W&);W* func_110288C0(const W& other);};
W* W::func_110288C0(const W& other){D_11002554(other);
*(volatile u32*)((char*)this+0)=(int)&D_1104B900;
*(u32*)((char*)this+60)=*(const u32*)((const char*)&other+60);
*(volatile u32*)((char*)this+0)=(int)&D_110539D4;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=*(const u32*)((const char*)&other+68);
*(u32*)((char*)this+72)=*(const u32*)((const char*)&other+72);
*(u32*)((char*)this+76)=(int)&D_1104B7D8;
*(u32*)((char*)this+80)=*(const u32*)((const char*)&other+80);
*(u32*)((char*)this+84)=*(const u32*)((const char*)&other+84);
*(u32*)((char*)this+88)=(int)&D_1104B7D8;
*(u32*)((char*)this+92)=*(const u32*)((const char*)&other+92);
*(u32*)((char*)this+96)=*(const u32*)((const char*)&other+96);
*(u32*)((char*)this+100)=(int)&D_1104B7D8;
*(u32*)((char*)this+104)=*(const u32*)((const char*)&other+104);
*(u32*)((char*)this+108)=*(const u32*)((const char*)&other+108);
*(u32*)((char*)this+112)=(int)&D_1104B7D8;
*(u32*)((char*)this+116)=*(const u32*)((const char*)&other+116);
*(u32*)((char*)this+120)=*(const u32*)((const char*)&other+120);
*(u32*)((char*)this+124)=(int)&D_1104B7D8;
*(u32*)((char*)this+128)=*(const u32*)((const char*)&other+128);
*(u32*)((char*)this+132)=*(const u32*)((const char*)&other+132);
*(u32*)((char*)this+136)=*(const u32*)((const char*)&other+136);
return this;}
