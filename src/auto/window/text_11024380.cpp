/* 1 function from 0x11024380 to 0x11024391, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__BeginDeferWindowPos)(int);
int* __fastcall func_11024380(int* self,void*){*self=_imp__BeginDeferWindowPos(1);return self;}
