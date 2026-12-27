/* 1 function from 0x11027150 to 0x1102717A, found by Ghidra. */
#include "common.h"

extern int D_11052AC4;
struct W{void D_11001947(const W&); W* func_11027150(const W&);};
W* W::func_11027150(const W& other){D_11001947(other);
*(int*)this=(int)&D_11052AC4;
*(int*)((char*)this+148)=*(const int*)((const char*)&other+148);
return this;}
