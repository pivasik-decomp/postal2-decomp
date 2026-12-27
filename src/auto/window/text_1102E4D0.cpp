/* 1 function from 0x1102E4D0 to 0x1102E51D, found by Ghidra. */
#include "common.h"

struct P{unsigned int v[8];};P __fastcall func_1102E4D0(P* self,void*,const P* b){for(int i=0;i<8;i++)self->v[i]=b->v[i];return *self;}
