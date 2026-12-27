/* 1 function from 0x107435A0 to 0x107435C5, found by Ghidra. */
#include "common.h"

struct W{void D_10741055(const W&);void D_107410D7(); W* func_107435A0(const W&);};
W* W::func_107435A0(const W& other){D_10741055(other);
*(int*)((char*)this+16)=*(const int*)((const char*)&other+16);
D_107410D7();
return this;}
