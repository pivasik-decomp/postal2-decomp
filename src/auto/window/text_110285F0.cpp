/* 1 function from 0x110285F0 to 0x11028617, found by Ghidra. */
#include "common.h"

extern int D_1104DF68,D_1104B7D8;
struct W{void D_11001712();W* func_110285F0();};
W* W::func_110285F0(){D_11001712();*(int*)this=(int)&D_1104DF68;int* tail=(int*)((char*)this+0x40);tail[0]=(int)&D_1104B7D8;tail[1]=0;tail[2]=0;return this;}
