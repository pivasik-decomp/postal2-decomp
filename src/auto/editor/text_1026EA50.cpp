/* 1 function from 0x1026EA50 to 0x1026EAEA, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1026EA50(FArray *self){
    extern const char D_102B98E0[], D_102BAF00[], D_102BAF14[];
    ArrayCleanup cleanup={self};
    int n = self->count;
    if(n<0) appFailAssert(D_102BAF00,D_102B98E0,529);
    if(n>self->count) appFailAssert(D_102BAF14,D_102B98E0,530);
    self->Remove(0,n,4);
}
