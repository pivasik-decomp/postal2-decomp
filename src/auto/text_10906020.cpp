/* 1 function from 0x10906020 to 0x1090602F, found by Ghidra. */
#include "common.h"

class C_10906020 {
public:
    int *Data;
    int *func_10906020(int idx);
};

int * __fastcall func_10906020(int **self, int idx) {
    return *self + idx;
}
