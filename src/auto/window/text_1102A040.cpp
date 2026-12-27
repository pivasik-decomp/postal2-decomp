/* 1 function from 0x1102A040 to 0x1102A06A, found by Ghidra. */
#include "common.h"

extern int D_110549D0;
struct W{void D_11002554(const W&); W* func_1102A040(const W&);};
W* W::func_1102A040(const W& other){D_11002554(other);
*(int*)this=(int)&D_110549D0;
*(int*)((char*)this+60)=*(const int*)((const char*)&other+60);
*(int*)((char*)this+64)=*(const int*)((const char*)&other+64);
return this;}
