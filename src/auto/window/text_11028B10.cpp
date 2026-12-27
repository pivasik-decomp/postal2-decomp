/* 1 function from 0x11028B10 to 0x11028BA6, found by Ghidra. */
#include "common.h"

extern int D_1104B7D8,D_110539D4;
struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_11001712();W* func_11028B10();};
W* W::func_11028B10(){D_11001712();
*(u32*)((char*)this+0)=(int)&D_110539D4;
*(u32*)((char*)this+64)=(int)&D_1104B7D8;
*(u32*)((char*)this+68)=0;
*(u32*)((char*)this+72)=0;
*(u32*)((char*)this+76)=(int)&D_1104B7D8;
*(u32*)((char*)this+80)=0;
*(u32*)((char*)this+84)=0;
*(u32*)((char*)this+88)=(int)&D_1104B7D8;
*(u32*)((char*)this+92)=0;
*(u32*)((char*)this+96)=0;
*(u32*)((char*)this+100)=(int)&D_1104B7D8;
*(u32*)((char*)this+104)=0;
*(u32*)((char*)this+108)=0;
*(u32*)((char*)this+112)=(int)&D_1104B7D8;
*(u32*)((char*)this+116)=0;
*(u32*)((char*)this+120)=0;
*(u32*)((char*)this+124)=(int)&D_1104B7D8;
*(u32*)((char*)this+128)=0;
*(u32*)((char*)this+132)=0;
return this;}
