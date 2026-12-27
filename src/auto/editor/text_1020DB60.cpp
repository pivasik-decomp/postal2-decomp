/* 1 function from 0x1020DB60 to 0x1020DB8A, found by Ghidra. */
#include "common.h"

struct W{void D_10201550(const W&); W* func_1020DB60(const W&);};
W* W::func_1020DB60(const W& other){D_10201550(other);
*(int*)((char*)this+12)=*(const int*)((const char*)&other+12);
*(int*)((char*)this+16)=*(const int*)((const char*)&other+16);
*(int*)((char*)this+20)=*(const int*)((const char*)&other+20);
return this;}
