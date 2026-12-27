/* 1 function from 0x103717F0 to 0x1037181B, found by Ghidra. */
#include "common.h"

class UMatSubAction{public:__declspec(dllimport) UMatSubAction& operator=(const UMatSubAction&);};
char* __fastcall func_103717F0(char* dst,void*,const char* src){*(UMatSubAction*)dst=*(const UMatSubAction*)src;dst[0x50]=src[0x50];struct Bits{unsigned int f:1;};((Bits*)(dst+0x54))->f=((const Bits*)(src+0x54))->f;return dst;}
