/* 1 function from 0x107467D0 to 0x1074687D, found by Ghidra. */
#include "common.h"

#include "array_elements.h"
void __fastcall func_107467D0(FArray *self, void *, int index, int count) {
    extern const char D_1074D770[], D_1074D8AC[], D_1074D8B8[], D_1074D8CC[];
    if (index < 0) appFailAssert(D_1074D8AC, D_1074D770, 528);
    if (index > self->count) appFailAssert(D_1074D8B8, D_1074D770, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_1074D8CC, D_1074D770, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
