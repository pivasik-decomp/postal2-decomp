/* 1 function from 0x1020B660 to 0x1020B6B9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1020B660(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_102028D3(0,self->count);
}
