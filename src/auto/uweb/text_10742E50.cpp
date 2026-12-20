/* 1 function from 0x10742E50 to 0x10742EA9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10742E50(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_1074103C(0,self->count);
}
