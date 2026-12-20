/* 1 function from 0x10743780 to 0x10743798, found by Ghidra. */
#include "common.h"

class C_10743780 {
public:
    int *Data;
    int *func_10743780(int idx);
};

int *C_10743780::func_10743780(int idx) {
    return Data + idx * 7;
}
