/* 1 function from 0x1102B000 to 0x1102B051, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_11052D34;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001712();W* func_1102B000();};
W* W::func_1102B000(){D_11001712();
*(u32*)((char*)this+0)=(int)&D_11052D34;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=0;
*(u32*)((char*)this+72)=0;
*(u32*)((char*)this+76)=(int)&D_1104B7D8;
*(u32*)((char*)this+80)=0;
*(u32*)((char*)this+84)=0;
*(u32*)((char*)this+88)=(int)&D_1104B7D8;
*(u32*)((char*)this+92)=0;
*(u32*)((char*)this+96)=0;
return this;}
