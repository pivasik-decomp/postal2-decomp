/* 1 function from 0x107037B0 to 0x10703809, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_107037B0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_10701433(0,self->count);
}
