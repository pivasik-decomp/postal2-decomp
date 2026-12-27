/* 1 function from 0x10703C70 to 0x10703CDF, found by Ghidra. */
#include "common.h"

class AInternetInfo{public:__declspec(dllimport) AInternetInfo& operator=(const AInternetInfo&);};
struct P8{u32 a[2];};struct P16{u32 a[4];};
char* __fastcall func_10703C70(char* dst,void*,const char* src){*(AInternetInfo*)dst=*(const AInternetInfo*)src;*(u8*)(dst+616)=*(const u8*)(src+616);*(u32*)(dst+620)=*(const u32*)(src+620);*(u32*)(dst+624)=*(const u32*)(src+624);*(u32*)(dst+628)=*(const u32*)(src+628);*(u32*)(dst+632)=*(const u32*)(src+632);*(u32*)(dst+636)=*(const u32*)(src+636);*(u8*)(dst+640)=*(const u8*)(src+640);return dst;}
