/* 1 function from 0x10903E20 to 0x10903E49, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_10923CF4,D_1092438C;class FFileManager{public:void* vptr;__declspec(dllimport) FFileManager();};struct Mid:FFileManager{__forceinline Mid(){vptr=&D_10923CF4;}};struct func_10903E20:Mid{func_10903E20();};func_10903E20::func_10903E20(){vptr=&D_1092438C;}
#pragma optimize("",on)
