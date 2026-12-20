/* 1 function from 0x1023D000 to 0x1023D059, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1023D000(FArray *self){
    ArrayCleanup cleanup={self};

    ((ArrayItems*)self)->D_10201A82(0,self->count);
}
