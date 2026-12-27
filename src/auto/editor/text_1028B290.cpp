/* 1 function from 0x1028B290 to 0x1028B2A3, found by Ghidra. */
#include "common.h"

u16 __fastcall func_1028B290(char* self,void*){int p=*(int*)(self+0x68);return p<*(int*)(self+0x64)?(*(u16**)(self+0x60))[p]:0;}
