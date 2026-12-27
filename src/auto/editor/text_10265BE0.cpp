/* 1 function from 0x10265BE0 to 0x10265C17, found by Ghidra. */
#include "common.h"

class FString{public:__declspec(dllimport) FString& operator=(const FString&);};
extern "C" void D_10201EBA();
char* __fastcall func_10265BE0(char* dst,void*,const char* src){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_10201EBA)(dst+4,src+4);*(FString*)(dst+16)=*(const FString*)(src+16);*(u32*)(dst+28)=*(const u32*)(src+28);*(u32*)(dst+32)=*(const u32*)(src+32);return dst;}
