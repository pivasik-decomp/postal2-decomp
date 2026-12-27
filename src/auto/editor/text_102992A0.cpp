/* 1 function from 0x102992A0 to 0x102992E8, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_102DB060[],D_102DB1B8[];
int __fastcall func_102992A0(char* self,void*,int id){if(id!=*(int*)(self+0x148)&&id!=*(int*)(self+0x14c))appFailAssert(D_102DB1B8,D_102DB060,250);int a=*(int*)(self+0x148);return a==id?*(int*)(self+0x14c):a;}
