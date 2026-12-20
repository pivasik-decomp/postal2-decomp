/* 1 function from 0x10268D20 to 0x10268D79, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10268D20(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_102030F8(0,self->count);
}
