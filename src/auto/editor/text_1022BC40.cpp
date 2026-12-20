/* 1 function from 0x1022BC40 to 0x1022BCB8, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

void __fastcall func_1022BC40(FArray *self, int, int index, int count) {
    extern const char D_102B98E0[], D_102BAEF4[], D_102BAF00[], D_102BAF14[];
    if (index < 0) appFailAssert(D_102BAEF4, D_102B98E0, 528);
    if (index > self->count) appFailAssert(D_102BAF00, D_102B98E0, 529);
    if (index + count > self->count) appFailAssert(D_102BAF14, D_102B98E0, 530);
    self->Remove(index, count, 328);
}
