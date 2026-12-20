/* 1 function from 0x1102BED0 to 0x1102BF6A, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1102BED0(FArray *self) {
    extern const char D_1104B740[], D_1104BE10[], D_1104BE24[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_1104BE10, D_1104B740, 529);
    if (count > self->count) appFailAssert(D_1104BE24, D_1104B740, 530);
    self->Remove(0, count, 8);
}
