/* 1 function from 0x1102E540 to 0x1102E5A0, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110021AD(const W&);W* func_1102E540(const W& other);};
W* W::func_1102E540(const W& other){D_110021AD(other);
*(u32*)((char*)this+148)=*(const u32*)((const char*)&other+148);
*(P16*)((char*)this+152)=*(const P16*)((const char*)&other+152);
*(P16*)((char*)this+168)=*(const P16*)((const char*)&other+168);
*(P16*)((char*)this+184)=*(const P16*)((const char*)&other+184);
*(u32*)((char*)this+200)=*(const u32*)((const char*)&other+200);
return this;}
