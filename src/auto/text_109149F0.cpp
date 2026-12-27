/* 1 function from 0x109149F0 to 0x10914A30, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Map{void* data;int num,max;int* hash;int count;__forceinline int Num() const {return num;} void D_109010FA();void func_109149F0();};
void Map::func_109149F0(){while(count>2*Num()+8)count/=2;D_109010FA();}
#pragma optimize("",on)
