/* 1 function from 0x10176E70 to 0x10176F1D, found by Ghidra. */
#include "common.h"

#include "array_elements.h"
extern "C" void __fastcall func_10176E70(FArray *self, void *, int index, int count) {
    extern const char D_1018A6E4[], D_1018C238[], D_1018C244[], D_1018C254[];
    if (index < 0) appFailAssert(D_1018C238, D_1018A6E4, 528);
    if (index > self->count) appFailAssert(D_1018C244, D_1018A6E4, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_1018C254, D_1018A6E4, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
