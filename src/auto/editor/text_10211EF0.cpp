/* 1 function from 0x10211EF0 to 0x10211F0D, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_102B9E00[],D_102B9E34[];
int __stdcall func_10211EF0(int,int,int,int,int,int){appFailAssert(D_102B9E34,D_102B9E00,0x151);return 0;}
