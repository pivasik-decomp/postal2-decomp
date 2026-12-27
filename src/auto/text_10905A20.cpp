/* 1 function from 0x10905A20 to 0x10905A50, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct W{void D_10901609(const W&);void D_109012FD();W* func_10905A20(const W&);};
W* W::func_10905A20(const W& other){D_10901609(other);*(int*)((char*)this+16)=*(const int*)((char*)&other+16);D_109012FD();return this;}
#pragma optimize("",on)
