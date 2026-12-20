/* 1 function from 0x102206F0 to 0x10220749, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_102206F0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_10202428(0,self->count);
}
