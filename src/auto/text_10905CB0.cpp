/* 1 function from 0x10905CB0 to 0x10905CE6, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Iter{int func_10905CB0();char pad[1];};
int Iter::func_10905CB0(){int count=*(int*)(*(char**)((char*)this+0)+4);return *(int*)((char*)this+4)<count?1:0;}
#pragma optimize("",on)
