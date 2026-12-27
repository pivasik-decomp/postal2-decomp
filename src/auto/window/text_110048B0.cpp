/* 1 function from 0x110048B0 to 0x110048F2, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_1104BA60,D_11075C54;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_110048B0(int first,int second,int third);};
W* W::func_110048B0(int first,int second,int third){int d=third?third:D_11075C54;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_1104BA60;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=0;
*(u32*)((char*)this+72)=0;
return this;}
