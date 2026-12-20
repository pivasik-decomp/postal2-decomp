/* 1 function from 0x109049A0 to 0x109049F9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_109049A0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_109010F0(0,self->count);
}
