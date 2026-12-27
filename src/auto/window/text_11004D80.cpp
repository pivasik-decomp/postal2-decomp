/* 1 function from 0x11004D80 to 0x11004D8F, found by Ghidra. */
#include "common.h"

struct Del{int tag;void* target;void (__thiscall* call)(void*);};
void __fastcall func_11004D80(Del* self){if(self->target)self->call(self->target);}
