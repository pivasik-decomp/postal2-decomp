/* 1 function from 0x1020B6D0 to 0x1020B729, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1020B6D0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_10202E14(0,self->count);
}
