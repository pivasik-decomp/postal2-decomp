/* 1 function from 0x102655E0 to 0x10265639, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_102655E0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_102019CE(0,self->count);
}
