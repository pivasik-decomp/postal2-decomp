/* 1 function from 0x1103B400 to 0x1103B41C, found by Ghidra. */
#include "common.h"

extern "C" void D_11001654();
struct Child {char pad[0x40];float value;};struct Owner {char pad[0x3c]; Child* child;};
void __fastcall func_1103B400(struct Owner* self,void*,float v){self->child->value=v;reinterpret_cast<void (__thiscall*)(Child*)>(&D_11001654)(self->child);}
