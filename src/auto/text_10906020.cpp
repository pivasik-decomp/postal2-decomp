/* 1 function from 0x10906020 to 0x1090602F, found by Ghidra. */
#include "common.h"

class C_10906020 {
public:
    int *Data;
    int *func_10906020(int idx);
};

int *C_10906020::func_10906020(int idx) {
    return Data + idx;
}
