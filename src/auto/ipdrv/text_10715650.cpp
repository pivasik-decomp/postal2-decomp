/* 1 function from 0x10715650 to 0x10715674, found by Ghidra. */
#include "common.h"

struct Map{int* data;int num,max;int* hash;int count;void D_10701307();void func_10715650();};
void Map::func_10715650(){int lim=2*num+8;int c=count;if(c>lim){do{c/=2;}while(c>lim);count=c;}D_10701307();}
