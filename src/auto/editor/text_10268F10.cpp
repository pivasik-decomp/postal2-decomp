/* 1 function from 0x10268F10 to 0x10268FAA, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10268F10(FArray *self) {
    extern const char D_102B98E0[], D_102BAF00[], D_102BAF14[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_102BAF00, D_102B98E0, 529);
    if (count > self->count) appFailAssert(D_102BAF14, D_102B98E0, 530);
    self->Remove(0, count, 12);
}
