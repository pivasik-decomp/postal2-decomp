/* 1 function from 0x10903FA0 to 0x10904003, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_1092350C;class FOutputDevice{public:void* vptr;__declspec(dllimport) FOutputDevice();};struct func_10903FA0:FOutputDevice{void* file;wchar_t buffer[1024];int opened,state,flags;func_10903FA0();};func_10903FA0::func_10903FA0(){vptr=&D_1092350C;file=0;opened=1;state=0;flags=0;buffer[0]=0;}
#pragma optimize("",on)
