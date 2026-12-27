/* 1 function from 0x109041A0 to 0x109041D5, found by Ghidra. */
#include "common.h"

#include "common.h"
#pragma optimize("",off)
struct Iter{int start,current,count,end;Iter* func_109041A0(int);};
Iter* Iter::func_109041A0(int array){start=array;current=(volatile int&)array;count=0;end=0;return this;}
