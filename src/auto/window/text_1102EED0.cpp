/* 1 function from 0x1102EED0 to 0x1102EEF4, found by Ghidra. */
#include "common.h"

struct W{void D_110014CE(const W&); W* func_1102EED0(const W&);};
W* W::func_1102EED0(const W& other){D_110014CE(other);
*(int*)((char*)this+60)=*(const int*)((const char*)&other+60);
*(int*)((char*)this+64)=*(const int*)((const char*)&other+64);
return this;}
