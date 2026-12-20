/* 1 function from 0x107459D0 to 0x10745A29, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_107459D0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_10741122(0,self->count);
}
