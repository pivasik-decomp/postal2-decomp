/* 1 function from 0x10172EB0 to 0x10172F4A, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10172EB0(FArray *self) {
    extern const char D_1018A6E4[], D_1018C244[], D_1018C254[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_1018C244, D_1018A6E4, 529);
    if (count > self->count) appFailAssert(D_1018C254, D_1018A6E4, 530);
    self->Remove(0, count, 16);
}
