/* 1 function from 0x10371820 to 0x10371857, found by Ghidra. */
#include "common.h"

class UMatSubAction{public:__declspec(dllimport) UMatSubAction& operator=(const UMatSubAction&);};
struct P8{u32 a[2];};struct P16{u32 a[4];};
char* __fastcall func_10371820(char* dst,void*,const char* src){*(UMatSubAction*)dst=*(const UMatSubAction*)src;*(u32*)(dst+80)=*(const u32*)(src+80);*(u32*)(dst+84)=*(const u32*)(src+84);*(u32*)(dst+88)=*(const u32*)(src+88);*(u32*)(dst+92)=*(const u32*)(src+92);*(u32*)(dst+96)=*(const u32*)(src+96);return dst;}
