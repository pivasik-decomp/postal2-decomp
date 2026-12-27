/* 1 function from 0x1070BF20 to 0x1070BF7D, found by Ghidra. */
#include "common.h"

class UNetConnection{public:__declspec(dllimport) UNetConnection& operator=(const UNetConnection&);};
struct P8{u32 a[2];};struct P16{u32 a[4];};
char* __fastcall func_1070BF20(char* dst,void*,const char* src){*(UNetConnection*)dst=*(const UNetConnection*)src;*(P16*)(dst+16112)=*(const P16*)(src+16112);*(u32*)(dst+16128)=*(const u32*)(src+16128);*(u32*)(dst+16132)=*(const u32*)(src+16132);*(u32*)(dst+16136)=*(const u32*)(src+16136);*(double*)(dst+16140)=*(const double*)(src+16140);return dst;}
