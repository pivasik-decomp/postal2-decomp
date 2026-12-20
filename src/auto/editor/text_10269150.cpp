/* 1 function from 0x10269150 to 0x102691EA, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10269150(FArray *self) {
    extern const char D_102B98E0[], D_102BAF00[], D_102BAF14[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_102BAF00, D_102B98E0, 529);
    if (count > self->count) appFailAssert(D_102BAF14, D_102B98E0, 530);
    self->Remove(0, count, 16);
}
