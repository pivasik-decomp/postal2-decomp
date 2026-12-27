/* 1 function from 0x1102AEA0 to 0x1102AEDC, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_1104E094;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001712();W* func_1102AEA0();};
W* W::func_1102AEA0(){D_11001712();
*(u32*)((char*)this+0)=(int)&D_1104E094;
*(u32*)((char*)this+68)=(int)&D_1104B7D8;
*(u32*)((char*)this+72)=0;
*(u32*)((char*)this+76)=0;
*(u32*)((char*)this+80)=(int)&D_1104B7D8;
*(u32*)((char*)this+84)=0;
*(u32*)((char*)this+88)=0;
return this;}
