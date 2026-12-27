/* 1 function from 0x11029FE0 to 0x1102A00D, found by Ghidra. */
#include "common.h"

extern int D_11052BFC,D_11076280;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_11029FE0(int first,int second,int third);};
W* W::func_11029FE0(int first,int second,int third){int d=third?third:D_11076280;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_11052BFC;
return this;}
