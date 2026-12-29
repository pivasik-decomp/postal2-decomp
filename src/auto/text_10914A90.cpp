/* 1 function from 0x10914A90 to 0x10914B3D, found by Ghidra. */
#include "common.h"

#include "array_elements.h"
extern "C" void __fastcall func_10914A90(FArray *self, void *, int index, int count) {
    extern const char D_109219B8[], D_10921E94[], D_10921EA0[], D_10921EB4[];
    if (index < 0) appFailAssert(D_10921E94, D_109219B8, 528);
    if (index > self->count) appFailAssert(D_10921EA0, D_109219B8, 529);
    int end = index + count;
    if (end > self->count) appFailAssert(D_10921EB4, D_109219B8, 530);
    for (int k=index; k<end; ++k)
        ((FString *)((char *)self->data + k*12))->~FString();
    self->Remove(index, count, 12);
}
