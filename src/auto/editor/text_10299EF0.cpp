/* 1 function from 0x10299EF0 to 0x10299F12, found by Ghidra. */
#include "common.h"

void __fastcall func_10299EF0(u32* self,void*,int index){self[index>>5]|=1u<<(index&31);}
