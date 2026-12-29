/* 1 function from 0x10703DD0 to 0x10703DEE, found by Ghidra. */
#include "common.h"

struct P{u32 a[6];};
extern "C" P* __fastcall func_10703DD0(P* self,void*,const P* other){*self=*other;return self;}
