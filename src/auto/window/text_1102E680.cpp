/* 1 function from 0x1102E680 to 0x1102E6A4, found by Ghidra. */
#include "common.h"

struct W{void D_110021AD(const W&); W* func_1102E680(const W&);};
W* W::func_1102E680(const W& other){D_110021AD(other);
*(int*)((char*)this+148)=*(const int*)((const char*)&other+148);
return this;}
