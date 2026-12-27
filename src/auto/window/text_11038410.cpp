/* 1 function from 0x11038410 to 0x1103841C, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__SetFocus)(int);
void __fastcall func_11038410(char* self,void*,int){_imp__SetFocus(*(int*)(self+0x44));}
