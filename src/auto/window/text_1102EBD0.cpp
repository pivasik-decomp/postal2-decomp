/* 1 function from 0x1102EBD0 to 0x1102EBFA, found by Ghidra. */
#include "common.h"

struct W{void D_110014CE(const W&); W* func_1102EBD0(const W&);};
W* W::func_1102EBD0(const W& other){D_110014CE(other);
*(int*)((char*)this+60)=*(const int*)((const char*)&other+60);
*(int*)((char*)this+68)=*(const int*)((const char*)&other+68);
*(int*)((char*)this+72)=*(const int*)((const char*)&other+72);
return this;}
