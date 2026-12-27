/* 1 function from 0x10905DA0 to 0x10905DD7, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Iter{int func_10905DA0();char pad[4];};
int Iter::func_10905DA0(){int count=*(int*)(*(char**)((char*)this+4)+4);return *(int*)((char*)this+8)<count?1:0;}
#pragma optimize("",on)
