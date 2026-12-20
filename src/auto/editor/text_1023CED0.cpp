/* 1 function from 0x1023CED0 to 0x1023CF29, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1023CED0(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_1020106E(0,self->count);
}
