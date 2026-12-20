/* 1 function from 0x10172D70 to 0x10172E0A, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10172D70(FArray *self){
    extern const char D_1018A6E4[], D_1018C244[], D_1018C254[];
    ArrayCleanup cleanup={self};
    int n = self->count;
    if(n<0) appFailAssert(D_1018C244,D_1018A6E4,529);
    if(n>self->count) appFailAssert(D_1018C254,D_1018A6E4,530);
    self->Remove(0,n,4);
}
