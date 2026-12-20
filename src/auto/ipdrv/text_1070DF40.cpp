/* 1 function from 0x1070DF40 to 0x1070DFDA, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1070DF40(FArray *self){
    extern const char D_107207D4[], D_10721960[], D_10721974[];
    ArrayCleanup cleanup={self};
    int n = self->count;
    if(n<0) appFailAssert(D_10721960,D_107207D4,529);
    if(n>self->count) appFailAssert(D_10721974,D_107207D4,530);
    self->Remove(0,n,4);
}
