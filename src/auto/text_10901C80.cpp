/* 1 function from 0x10901C80 to 0x10901CAE, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_109235FC,D_1094C5C4,D_1094C5C8,D_1094C5CC;extern "C" __declspec(dllimport) void __fastcall InitFOutputDeviceError(void*);void func_10901C80(){InitFOutputDeviceError(&D_1094C5C4);*(void**)&D_1094C5C4=&D_109235FC;D_1094C5C8=0;D_1094C5CC=0;}
#pragma optimize("",on)
