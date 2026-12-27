/* 1 function from 0x10703520 to 0x1070354A, found by Ghidra. */
#include "common.h"

extern int D_10720FCC;
struct W{void D_10701398(const W&); W* func_10703520(const W&);};
W* W::func_10703520(const W& other){D_10701398(other);
*(int*)this=(int)&D_10720FCC;
*(int*)((char*)this+644)=*(const int*)((const char*)&other+644);
return this;}
