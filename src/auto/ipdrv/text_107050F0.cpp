/* 1 function from 0x107050F0 to 0x1070519D, found by Ghidra. */
#include "common.h"

#include "array_elements.h"
extern "C" void __fastcall func_107050F0(FArray *self, void *, int index, int count) {
    extern const char D_107207D4[], D_10721954[], D_10721960[], D_10721974[];
    if (index < 0) appFailAssert(D_10721954, D_107207D4, 528);
    if (index > self->count) appFailAssert(D_10721960, D_107207D4, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_10721974, D_107207D4, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
