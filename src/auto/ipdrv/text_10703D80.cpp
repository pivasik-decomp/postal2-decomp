/* 1 function from 0x10703D80 to 0x10703DA4, found by Ghidra. */
#include "common.h"

struct W{void D_1070114F(const W&); W* func_10703D80(const W&);};
W* W::func_10703D80(const W& other){D_1070114F(other);
*(int*)((char*)this+644)=*(const int*)((const char*)&other+644);
return this;}
