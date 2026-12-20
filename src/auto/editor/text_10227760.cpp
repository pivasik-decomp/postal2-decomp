/* 1 function from 0x10227760 to 0x102277B9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10227760(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_102032E2(0,self->count);
}
