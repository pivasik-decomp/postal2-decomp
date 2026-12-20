/* 1 function from 0x11011E90 to 0x11011EE9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_11011E90(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_11002054(0,self->count);
}
