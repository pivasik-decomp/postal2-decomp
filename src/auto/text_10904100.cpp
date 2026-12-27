/* 1 function from 0x10904100 to 0x10904135, found by Ghidra. */
#include "common.h"

#include "common.h"
#pragma optimize("",off)
struct Iter{int start,current,count,end;Iter* func_10904100(int);};
Iter* Iter::func_10904100(int array){start=array;current=(volatile int&)array;count=0;end=0;return this;}
