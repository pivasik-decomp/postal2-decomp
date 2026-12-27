/* 1 function from 0x10710D70 to 0x10710D82, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall WSOCK32_3(int);
void __fastcall func_10710D70(char* self){int s=*(int*)(self+0x26c);if(s!=-1)WSOCK32_3(s);}
