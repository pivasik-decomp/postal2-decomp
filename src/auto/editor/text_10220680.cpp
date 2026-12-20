/* 1 function from 0x10220680 to 0x102206D9, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10220680(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_10202A77(0,self->count);
}
