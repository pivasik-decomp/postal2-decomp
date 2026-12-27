/* 1 function from 0x1100CC50 to 0x1100CC84, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
void __fastcall func_1100CC50(char* self,void*,int value){_imp__SendMessageA(*(int*)(self+4),0xf7,0,value);*(int*)(self+0x88)=value;_imp__InvalidateRect(*(int*)(self+4),0,1);}
