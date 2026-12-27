/* 1 function from 0x1102E9A0 to 0x1102E9D0, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110021AD(const W&);W* func_1102E9A0(const W& other);};
W* W::func_1102E9A0(const W& other){D_110021AD(other);
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
*(u32*)((char*)this+152)=*(const u32*)((const char*)&other+152);
return this;}
