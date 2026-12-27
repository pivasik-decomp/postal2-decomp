/* 1 function from 0x11111AC0 to 0x11111B06, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__EnableWindow)(int,int);
void __fastcall func_11111AC0(char* self,void*,int mask,int enable){for(int i=0;i<*(int*)(self+0x30);++i){char* v=(*(char***)(self+0x2c))[i];if((*(int*)(*(char**)(v+0x30)+0x3f8)&mask)==mask)_imp__EnableWindow(*(int*)(*(char**)(v+0x188)+4),enable);}}
