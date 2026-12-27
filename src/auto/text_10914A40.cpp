/* 1 function from 0x10914A40 to 0x10914A80, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Map{void* data;int num,max;int* hash;int count;__forceinline int Num() const {return num;} void D_109012FD();void func_10914A40();};
void Map::func_10914A40(){while(count>2*Num()+8)count/=2;D_109012FD();}
#pragma optimize("",on)
