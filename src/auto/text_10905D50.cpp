/* 1 function from 0x10905D50 to 0x10905D87, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Iter{int func_10905D50();char pad[4];};
int Iter::func_10905D50(){int count=*(int*)(*(char**)((char*)this+4)+4);return *(int*)((char*)this+8)<count?1:0;}
#pragma optimize("",on)
