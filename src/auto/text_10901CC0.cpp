/* 1 function from 0x10901CC0 to 0x10901CE4, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_10923CF4,D_1092438C,D_1094CDE4;extern "C" __declspec(dllimport) void __fastcall InitFFileManager(void*);void func_10901CC0(){InitFFileManager(&D_1094CDE4);*(void**)&D_1094CDE4=&D_10923CF4;*(void**)&D_1094CDE4=&D_1092438C;}
#pragma optimize("",on)
