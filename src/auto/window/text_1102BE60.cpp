/* 1 function from 0x1102BE60 to 0x1102BEB9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1102BE60(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_110020DB(0,self->count);
}
