/* 1 function from 0x1020DE00 to 0x1020DE25, found by Ghidra. */
#include "common.h"

class UExporter{public:__declspec(dllimport) UExporter& operator=(const UExporter&);};
char* __fastcall func_1020DE00(char* dst,void*,const char* src){*(UExporter*)dst=*(const UExporter*)src;*(u32*)(dst+64)=*(const u32*)(src+64);*(u32*)(dst+68)=*(const u32*)(src+68);return dst;}
