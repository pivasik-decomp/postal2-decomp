/* 1 function from 0x10225D70 to 0x10225D94, found by Ghidra. */
#include "common.h"

struct Map{int* data;int num,max;int* hash;int count;void D_1020151E();void func_10225D70();};
void Map::func_10225D70(){int lim=2*num+8;int c=count;if(c>lim){do{c/=2;}while(c>lim);count=c;}D_1020151E();}
