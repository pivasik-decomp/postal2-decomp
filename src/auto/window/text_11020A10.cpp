/* 1 function from 0x11020A10 to 0x11020A34, found by Ghidra. */
#include "common.h"

struct Map{int* data;int num,max;int* hash;int count;void D_11001BE0();void func_11020A10();};
void Map::func_11020A10(){int lim=2*num+8;int c=count;if(c>lim){do{c/=2;}while(c>lim);count=c;}D_11001BE0();}
