/* 1 function from 0x10903D30 to 0x10903D70, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_10922570,D_1092257C;class FExec{public:void* vptrA;__declspec(dllimport) FExec();};class FNotifyHook{public:void* vptrB;__declspec(dllimport) FNotifyHook();}; struct func_10903D30:FExec,FNotifyHook{int flags;func_10903D30();};func_10903D30::func_10903D30(){vptrA=&D_10922570;vptrB=&D_1092257C;flags=0;}
#pragma optimize("",on)
