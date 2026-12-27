/* 1 function from 0x1102F9A0 to 0x1102F9B6, found by Ghidra. */
#include "common.h"

struct Del{int tag;void* target;void (__thiscall* call)(void*,int);};
void __fastcall func_1102F9A0(Del* self,void*,int a){if(self->target)self->call(self->target,a);}
