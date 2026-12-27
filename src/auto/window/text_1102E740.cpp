/* 1 function from 0x1102E740 to 0x1102E77C, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110021AD(const W&);W* func_1102E740(const W& other);};
W* W::func_1102E740(const W& other){D_110021AD(other);
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
*(u32*)((char*)this+152)=*(const u32*)((const char*)&other+152);
*(u32*)((char*)this+156)=*(const u32*)((const char*)&other+156);
return this;}
