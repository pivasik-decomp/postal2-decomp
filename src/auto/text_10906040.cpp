/* 1 function from 0x10906040 to 0x1090604F, found by Ghidra. */
#include "common.h"

class C_10906040 {
public:
    int *Data;
    int *func_10906040(int idx);
};

int *C_10906040::func_10906040(int idx) {
    return Data + idx;
}
