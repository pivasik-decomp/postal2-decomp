/* 1 function from 0x11011CF0 to 0x11011D8A, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_11011CF0(FArray *self){
    extern const char D_1104B740[], D_1104BE10[], D_1104BE24[];
    ArrayCleanup cleanup={self};
    int n = self->count;
    if(n<0) appFailAssert(D_1104BE10,D_1104B740,529);
    if(n>self->count) appFailAssert(D_1104BE24,D_1104B740,530);
    self->Remove(0,n,4);
}
