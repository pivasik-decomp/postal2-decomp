/* 1 function from 0x10904150 to 0x10904185, found by Ghidra. */
#include "common.h"

#include "common.h"
#pragma optimize("",off)
struct Iter{int start,current,count,end;Iter* func_10904150(int);};
Iter* Iter::func_10904150(int array){start=array;current=(volatile int&)array;count=0;end=0;return this;}
