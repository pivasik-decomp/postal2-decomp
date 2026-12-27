/* 1 function from 0x1029A030 to 0x1029A05C, found by Ghidra. */
#include "common.h"

struct Bits256{unsigned words[8];};void __fastcall func_1029A030(Bits256* self,void*,int bit){Bits256 init={};*self=init;self->words[bit>>5]|=1u<<(bit&31);}
