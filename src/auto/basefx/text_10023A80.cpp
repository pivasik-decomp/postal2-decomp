/* 1 function from 0x10023A80 to 0x10023A98, found by Ghidra. */
#include "common.h"

extern "C" void** __fastcall func_10023A80(char* self,void*,void** out,int index){*out=*(char**)(self+4)+index*24;return out;}
