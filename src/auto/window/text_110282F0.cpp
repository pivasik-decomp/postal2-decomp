/* 1 function from 0x110282F0 to 0x11028327, found by Ghidra. */
#include "common.h"

extern int D_11052164,D_11075C28,D_11075C58;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_110282F0(int first,int second,int third);};
W* W::func_110282F0(int first,int second,int third){int d=third?third:D_11075C28;int fallback=*reinterpret_cast<volatile int*>(&D_11075C58);D_11001505(first,second,d?d:fallback);
*(u32*)((char*)this+0)=(int)&D_11052164;
return this;}
