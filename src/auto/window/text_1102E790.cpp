/* 1 function from 0x1102E790 to 0x1102E862, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110014CE(const W&);W* func_1102E790(const W& other);};
W* W::func_1102E790(const W& other){D_110014CE(other);
*(u32*)((char*)this+60)=*(const u32*)((const char*)&other+60);
*(u32*)((char*)this+68)=*(const u32*)((const char*)&other+68);
*(u32*)((char*)this+72)=*(const u32*)((const char*)&other+72);
*(u32*)((char*)this+80)=*(const u32*)((const char*)&other+80);
*(u32*)((char*)this+84)=*(const u32*)((const char*)&other+84);
*(u32*)((char*)this+92)=*(const u32*)((const char*)&other+92);
*(u32*)((char*)this+96)=*(const u32*)((const char*)&other+96);
*(u32*)((char*)this+104)=*(const u32*)((const char*)&other+104);
*(u32*)((char*)this+108)=*(const u32*)((const char*)&other+108);
*(u32*)((char*)this+116)=*(const u32*)((const char*)&other+116);
*(u32*)((char*)this+120)=*(const u32*)((const char*)&other+120);
*(u32*)((char*)this+128)=*(const u32*)((const char*)&other+128);
*(u32*)((char*)this+132)=*(const u32*)((const char*)&other+132);
*(u32*)((char*)this+140)=*(const u32*)((const char*)&other+140);
*(u32*)((char*)this+144)=*(const u32*)((const char*)&other+144);
*(u32*)((char*)this+152)=*(const u32*)((const char*)&other+152);
*(u32*)((char*)this+156)=*(const u32*)((const char*)&other+156);
*(u32*)((char*)this+164)=*(const u32*)((const char*)&other+164);
*(u32*)((char*)this+168)=*(const u32*)((const char*)&other+168);
*(u32*)((char*)this+176)=*(const u32*)((const char*)&other+176);
*(u32*)((char*)this+180)=*(const u32*)((const char*)&other+180);
return this;}
