/* 1 function from 0x110293A0 to 0x110293D4, found by Ghidra. */
#include "common.h"

extern int D_11053898,D_1107627C;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001505(int,int,int);W* func_110293A0(int first,int second,int third);};
W* W::func_110293A0(int first,int second,int third){int d=third?third:D_1107627C;D_11001505(first,second,d);
*(u32*)((char*)this+0)=(int)&D_11053898;
*(u32*)((char*)this+64)=0;
return this;}
