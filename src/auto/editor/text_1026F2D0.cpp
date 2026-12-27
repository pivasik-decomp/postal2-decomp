/* 1 function from 0x1026F2D0 to 0x1026F2EE, found by Ghidra. */
#include "common.h"

void* __fastcall func_1026F2D0(char* self,void*,const char* other){*(u16*)self=*(const u16*)other;*(u32*)(self+4)=*(const u32*)(other+4);*(u32*)(self+8)=*(const u32*)(other+8);return self;}
