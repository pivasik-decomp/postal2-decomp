/* 1 function from 0x1102E5C0 to 0x1102E656, found by Ghidra. */
#include "common.h"

struct P8{u32 a[2];};struct P16{u32 a[4];};
struct W{void D_110014CE(const W&);W* func_1102E5C0(const W& other);};
W* W::func_1102E5C0(const W& other){D_110014CE(other);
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
*(u32*)((char*)this+136)=*(const u32*)((const char*)&other+136);
*(u32*)((char*)this+140)=*(const u32*)((const char*)&other+140);
*(u32*)((char*)this+144)=*(const u32*)((const char*)&other+144);
return this;}
