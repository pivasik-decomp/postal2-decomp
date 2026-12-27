/* 1 function from 0x10265B70 to 0x10265BBF, found by Ghidra. */
#include "common.h"

template<class T>class TArray{public:__declspec(dllimport) TArray& operator=(const TArray&);};
char* __fastcall func_10265B70(char* dst,void*,const char* src){*(TArray<u8>*)dst=*(const TArray<u8>*)src;*(u32*)(dst+12)=*(const u32*)(src+12);*(u32*)(dst+16)=*(const u32*)(src+16);*(u32*)(dst+20)=*(const u32*)(src+20);*(u32*)(dst+24)=*(const u32*)(src+24);*(u32*)(dst+28)=*(const u32*)(src+28);*(u32*)(dst+32)=*(const u32*)(src+32);*(u32*)(dst+36)=*(const u32*)(src+36);*(u32*)(dst+40)=*(const u32*)(src+40);*(u32*)(dst+44)=*(const u32*)(src+44);return dst;}
