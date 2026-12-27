/* 1 function from 0x109175E0 to 0x10917611, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct W{char pad[0x18];W* next;W** prevLink;void func_109175E0();};
void W::func_109175E0(){if(next)next->prevLink=prevLink;*prevLink=next;}
#pragma optimize("",on)
