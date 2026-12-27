/* 1 function from 0x11027C50 to 0x11027C74, found by Ghidra. */
#include "common.h"

extern int D_1104B900;
struct W{void D_11002554(const W&); W* func_11027C50(const W&);};
W* W::func_11027C50(const W& other){D_11002554(other);
*(int*)this=(int)&D_1104B900;
*(int*)((char*)this+60)=*(const int*)((const char*)&other+60);
return this;}
