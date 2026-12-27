/* 1 function from 0x1102E6B0 to 0x1102E6EC, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110016B8(const W&);W* func_1102E6B0(const W& other);};
W* W::func_1102E6B0(const W& other){D_110016B8(other);
*(u32*)((char*)this+140)=*(const u32*)((const char*)&other+140);
*(u32*)((char*)this+144)=*(const u32*)((const char*)&other+144);
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
return this;}
