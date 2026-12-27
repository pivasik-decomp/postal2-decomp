/* 1 function from 0x11028C40 to 0x11028C97, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_11053D8C,D_11075C2C;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_11028C40(int first,int second,int third);};
W* W::func_11028C40(int first,int second,int third){int d=third?third:D_11075C2C;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_11053D8C;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=0;
*(u32*)((char*)this+72)=0;
*(u32*)((char*)this+76)=(int)&D_1104B7D8;
*(u32*)((char*)this+80)=0;
*(u32*)((char*)this+84)=0;
return this;}
