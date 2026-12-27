/* 1 function from 0x11011A30 to 0x11011A8E, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_1104E094,D_11075C94;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_11011A30(int first,int second,int third);};
W* W::func_11011A30(int first,int second,int third){int d=third?third:D_11075C94;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_1104E094;
*(u32*)((char*)this+64)=0;
*(u32*)((char*)this+68)=(int)&D_1104B7D8;
*(u32*)((char*)this+72)=0;
*(u32*)((char*)this+76)=0;
*(u32*)((char*)this+80)=(int)&D_1104B7D8;
*(u32*)((char*)this+84)=0;
*(u32*)((char*)this+88)=0;
return this;}
