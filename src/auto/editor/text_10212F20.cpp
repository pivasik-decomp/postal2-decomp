/* 1 function from 0x10212F20 to 0x10212FCD, found by Ghidra. */
#include "common.h"

#include "array_elements.h"
void __fastcall func_10212F20(FArray *self, void *, int index, int count) {
    extern const char D_102B98E0[], D_102BAEF4[], D_102BAF00[], D_102BAF14[];
    if (index < 0) appFailAssert(D_102BAEF4, D_102B98E0, 528);
    if (index > self->count) appFailAssert(D_102BAF00, D_102B98E0, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_102BAF14, D_102B98E0, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
