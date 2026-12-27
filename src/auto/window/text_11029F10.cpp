/* 1 function from 0x11029F10 to 0x11029F52, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_11052FA4,D_11075C48;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_11029F10(int first,int second,int third);};
W* W::func_11029F10(int first,int second,int third){int d=third?third:D_11075C48;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_11052FA4;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=0;
*(u32*)((char*)this+72)=0;
return this;}
