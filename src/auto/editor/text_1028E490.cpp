/* 1 function from 0x1028E490 to 0x1028E4E9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1028E490(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_102019D3(0,self->count);
}
