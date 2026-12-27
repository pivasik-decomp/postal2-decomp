/* 1 function from 0x10905AE0 to 0x10905B10, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct W{void D_1090113B(const W&);void D_109012D5();W* func_10905AE0(const W&);};
W* W::func_10905AE0(const W& other){D_1090113B(other);*(int*)((char*)this+16)=*(const int*)((char*)&other+16);D_109012D5();return this;}
#pragma optimize("",on)
