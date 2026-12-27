/* 1 function from 0x1102F600 to 0x1102F643, found by Ghidra. */
#include "common.h"

class FString{public:__declspec(dllimport) FString& operator=(const FString&);};
extern "C" void D_110021AD();
char* __fastcall func_1102F600(char* dst,void*,const char* src){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110021AD)(dst,src);*(u32*)(dst+148)=*(const u32*)(src+148);*(u32*)(dst+152)=*(const u32*)(src+152);*(FString*)(dst+156)=*(const FString*)(src+156);return dst;}
