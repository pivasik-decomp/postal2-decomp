/* 1 function from 0x10902980 to 0x10902999, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern "C" unsigned func_10902980(unsigned n,unsigned align){return (n+align-1)&~(align-1);}
#pragma optimize("",on)
