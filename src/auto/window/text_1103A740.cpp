/* 1 function from 0x1103A740 to 0x1103A7B5, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1103A740(FArray *self, int, int index, int count) {
    extern const char D_1104B740[], D_1104BE04[], D_1104BE10[], D_1104BE24[];
    if (index < 0) appFailAssert(D_1104BE04, D_1104B740, 528);
    if (index > self->count) appFailAssert(D_1104BE10, D_1104B740, 529);
    if (index + count > self->count) appFailAssert(D_1104BE24, D_1104B740, 530);
    self->Remove(index, count, 1);
}
