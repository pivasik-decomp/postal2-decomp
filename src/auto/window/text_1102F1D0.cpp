/* 1 function from 0x1102F1D0 to 0x1102F200, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110014CE(const W&);W* func_1102F1D0(const W& other);};
W* W::func_1102F1D0(const W& other){D_110014CE(other);
*(u32*)((char*)this+60)=*(const u32*)((const char*)&other+60);
*(u32*)((char*)this+64)=*(const u32*)((const char*)&other+64);
*(u32*)((char*)this+68)=*(const u32*)((const char*)&other+68);
*(u32*)((char*)this+72)=*(const u32*)((const char*)&other+72);
return this;}
