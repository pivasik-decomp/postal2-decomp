/* 1 function from 0x10271460 to 0x10271510, found by Ghidra. */
#include "common.h"

#include "array_cleanup.h"
int __fastcall func_10271460(FArray* self, void*, const unsigned int* value) {
    extern const char D_102B98E0[], D_102BAEF4[], D_102BAF00[], D_102BAF14[];
    const int oldCount=self->count;
    for (int i=0; i<self->count; ++i) {
        if (((unsigned int*)self->data)[i] == *value) {
            if (i<0) appFailAssert(D_102BAEF4, D_102B98E0, 528);
            if (i>self->count) appFailAssert(D_102BAF00, D_102B98E0, 529);
            if (i+1>self->count) appFailAssert(D_102BAF14, D_102B98E0, 530);
            self->Remove(i,1,4);
            --i;
        }
    }
    return oldCount-self->count;
}
