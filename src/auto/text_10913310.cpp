/* 1 function from 0x10913310 to 0x10913332, found by Ghidra. */
#include "common.h"

struct DotSlotW6 { int a,b; void func_10913310(int v); };
#pragma optimize("",off)
void DotSlotW6::func_10913310(int v){if(v==b) b=0;}
#pragma optimize("",on)
