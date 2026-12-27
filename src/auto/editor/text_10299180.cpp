/* 1 function from 0x10299180 to 0x102991CB, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_102DB060[],D_102DB070[];
int __fastcall func_10299180(char* self,void*,unsigned int i){if(i>=*(u32*)(self+0x34))appFailAssert(D_102DB070,D_102DB060,0x3a);return ((*(u32**)(self+0x28))[i>>5]&(1u<<(i&31)))!=0;}
