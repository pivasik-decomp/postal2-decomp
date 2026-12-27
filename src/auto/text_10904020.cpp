/* 1 function from 0x10904020 to 0x10904054, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_109235FC;class FOutputDeviceError{public:void* vptr;__declspec(dllimport) FOutputDeviceError();};struct func_10904020:FOutputDeviceError{int a,b;func_10904020();};func_10904020::func_10904020(){vptr=&D_109235FC;a=0;b=0;}
#pragma optimize("",on)
