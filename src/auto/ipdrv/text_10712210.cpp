/* 1 function from 0x10712210 to 0x10712269, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10712210(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_1070110E(0,self->count);
}
