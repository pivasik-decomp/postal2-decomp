#include "common.h"

#include "array_elements.h"
void __fastcall func_10006530(FArray *self, void *, int index, int count) {
    extern const char D_1000D3FC[], D_1000D4F8[], D_1000D504[], D_1000D514[];
    if (index < 0) appFailAssert(D_1000D4F8, D_1000D3FC, 528);
    if (index > self->count) appFailAssert(D_1000D504, D_1000D3FC, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_1000D514, D_1000D3FC, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
