/* 1 function from 0x10905B20 to 0x10905B68, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct W{void D_10901609(const W&);void D_109012FD();W* func_10905B20(const W&);};
W* W::func_10905B20(const W& other){D_10901609(other);*(int*)((char*)this+16)=*(const int*)((char*)&other+16);D_109012FD();*(int*)((char*)this+20)=*(const int*)((char*)&other+20);*(int*)((char*)this+24)=*(const int*)((char*)&other+24);return this;}
#pragma optimize("",on)
