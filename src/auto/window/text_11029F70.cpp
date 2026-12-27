/* 1 function from 0x11029F70 to 0x11029F97, found by Ghidra. */
#include "common.h"

extern int D_11052FA4,D_1104B7D8;
struct W{void D_11001712();W* func_11029F70();};
W* W::func_11029F70(){D_11001712();*(int*)this=(int)&D_11052FA4;int* tail=(int*)((char*)this+0x40);tail[0]=(int)&D_1104B7D8;tail[1]=0;tail[2]=0;return this;}
