/* 1 function from 0x11013D60 to 0x11013D76, found by Ghidra. */
#include "common.h"

int __fastcall func_11013D60(int* self,void*,u32 flags){u32 mask=self[0x48/4];return (flags&mask)==mask;}
