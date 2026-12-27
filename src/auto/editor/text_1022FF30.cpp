/* 1 function from 0x1022FF30 to 0x1022FF59, found by Ghidra. */
#include "common.h"

struct V{int x,y,z;};
void func_1022FF30(V* a,V* b){V tmp=*a;*a=*b;*b=tmp;}
