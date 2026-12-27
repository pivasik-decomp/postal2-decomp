/* 1 function from 0x110047C0 to 0x110047ED, found by Ghidra. */
#include "common.h"

extern int D_1104BBA8,D_11075C58;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_110047C0(int first,int second,int third);};
W* W::func_110047C0(int first,int second,int third){int d=third?third:D_11075C58;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_1104BBA8;
return this;}
