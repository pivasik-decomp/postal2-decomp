/* 1 function from 0x1103B950 to 0x1103B972, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__BringWindowToTop)(int);
extern "C" void D_11001389();
void __fastcall func_1103B950(char* self,void*,int arg){reinterpret_cast<void (__thiscall*)(void*,int)>(&D_11001389)(self,arg);if(arg)_imp__BringWindowToTop(*(int*)(self+4));}
