/* 1 function from 0x10904930 to 0x10904989, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10904930(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_109013E3(0,self->count);
}
