/* 1 function from 0x11011DB0 to 0x11011E09, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_11011DB0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_110023F6(0,self->count);
}
