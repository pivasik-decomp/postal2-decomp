/* 1 function from 0x10905D00 to 0x10905D37, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Iter{int func_10905D00();char pad[4];};
int Iter::func_10905D00(){int count=*(int*)(*(char**)((char*)this+4)+4);return *(int*)((char*)this+8)<count?1:0;}
#pragma optimize("",on)
