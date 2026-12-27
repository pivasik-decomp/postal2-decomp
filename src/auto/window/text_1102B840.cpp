/* 1 function from 0x1102B840 to 0x1102B864, found by Ghidra. */
#include "common.h"

extern int D_1104D468;
struct W{void D_11002554(const W&); W* func_1102B840(const W&);};
W* W::func_1102B840(const W& other){D_11002554(other);
*(int*)this=(int)&D_1104D468;
*(int*)((char*)this+60)=*(const int*)((const char*)&other+60);
return this;}
