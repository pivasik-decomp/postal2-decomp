/* 1 function from 0x11028710 to 0x1102873D, found by Ghidra. */
#include "common.h"

extern int D_11051DA8,D_11075C74;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_11028710(int first,int second,int third);};
W* W::func_11028710(int first,int second,int third){int d=third?third:D_11075C74;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_11051DA8;
return this;}
