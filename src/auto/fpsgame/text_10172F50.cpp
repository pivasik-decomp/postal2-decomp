/* 1 function from 0x10172F50 to 0x10172FA9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10172F50(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->func_10176E70(0,self->count);
}
