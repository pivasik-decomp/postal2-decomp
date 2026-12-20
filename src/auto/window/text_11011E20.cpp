/* 1 function from 0x11011E20 to 0x11011E79, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_11011E20(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_11001064(0,self->count);
}
