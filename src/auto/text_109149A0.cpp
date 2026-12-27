/* 1 function from 0x109149A0 to 0x109149E0, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Map{void* data;int num,max;int* hash;int count;__forceinline int Num() const {return num;} void D_109012D5();void func_109149A0();};
void Map::func_109149A0(){while(count>2*Num()+8)count/=2;D_109012D5();}
#pragma optimize("",on)
