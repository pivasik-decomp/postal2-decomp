/* 1 function from 0x11020F20 to 0x11020FCD, found by Ghidra. */
#include "common.h"

#include "array_elements.h"
void __fastcall func_11020F20(FArray *self, void *, int index, int count) {
    extern const char D_1104B740[], D_1104BE04[], D_1104BE10[], D_1104BE24[];
    if (index < 0) appFailAssert(D_1104BE04, D_1104B740, 528);
    if (index > self->count) appFailAssert(D_1104BE10, D_1104B740, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_1104BE24, D_1104B740, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
