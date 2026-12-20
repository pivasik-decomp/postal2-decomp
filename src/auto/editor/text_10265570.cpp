/* 1 function from 0x10265570 to 0x102655C9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10265570(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_1020209F(0,self->count);
}
