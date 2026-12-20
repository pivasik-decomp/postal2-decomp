/* 1 function from 0x10268B30 to 0x10268B89, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10268B30(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_1020277F(0,self->count);
}
