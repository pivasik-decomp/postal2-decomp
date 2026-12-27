/* 1 function from 0x1070BEA0 to 0x1070BF05, found by Ghidra. */
#include "common.h"

class UNetDriver{public:__declspec(dllimport) UNetDriver& operator=(const UNetDriver&);};
struct P8{u32 a[2];};struct P16{u32 a[4];};
char* __fastcall func_1070BEA0(char* dst,void*,const char* src){*(UNetDriver*)dst=*(const UNetDriver*)src;*(u32*)(dst+156)=*(const u32*)(src+156);*(u32*)(dst+160)=*(const u32*)(src+160);*(u32*)(dst+164)=*(const u32*)(src+164);*(u32*)(dst+168)=*(const u32*)(src+168);*(P16*)(dst+172)=*(const P16*)(src+172);*(u32*)(dst+188)=*(const u32*)(src+188);return dst;}
