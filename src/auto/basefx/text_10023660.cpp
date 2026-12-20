/* 1 function from 0x10023660 to 0x100236FA, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_10023660(FArray *self) {
    extern const char D_10035964[], D_10035CC4[], D_10035CD4[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_10035CC4, D_10035964, 529);
    if (count > self->count) appFailAssert(D_10035CD4, D_10035964, 530);
    self->Remove(0, count, 24);
}
