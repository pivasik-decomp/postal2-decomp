/* 1 function from 0x11021000 to 0x110210B0, found by Ghidra. */
#include "common.h"

#include "array_cleanup.h"
int __fastcall func_11021000(FArray* self, void*, const unsigned int* value) {
    extern const char D_1104B740[], D_1104BE04[], D_1104BE10[], D_1104BE24[];
    const int oldCount=self->count;
    for (int i=0; i<self->count; ++i) {
        if (((unsigned int*)self->data)[i] == *value) {
            if (i<0) appFailAssert(D_1104BE04, D_1104B740, 528);
            if (i>self->count) appFailAssert(D_1104BE10, D_1104B740, 529);
            if (i+1>self->count) appFailAssert(D_1104BE24, D_1104B740, 530);
            self->Remove(i,1,4);
            --i;
        }
    }
    return oldCount-self->count;
}
