/* 1 function from 0x11024920 to 0x11024944, found by Ghidra. */
#include "common.h"

struct Map{int* data;int num,max;int* hash;int count;void D_110010FF();void func_11024920();};
void Map::func_11024920(){int lim=2*num+8;int c=count;if(c>lim){do{c/=2;}while(c>lim);count=c;}D_110010FF();}
