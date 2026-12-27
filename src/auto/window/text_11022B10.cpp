/* 1 function from 0x11022B10 to 0x11022B32, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__BringWindowToTop)(int);
extern "C" void D_11001389();
void __fastcall func_11022B10(char* self,void*,int arg){reinterpret_cast<void (__thiscall*)(void*,int)>(&D_11001389)(self,arg);if(*(int*)(self+0x2c))_imp__BringWindowToTop(*(int*)(self+4));}
