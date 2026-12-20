/* 1 function from 0x10743760 to 0x10743778, found by Ghidra. */
#include "common.h"

class C_10743760 {
public:
    int *Data;
    int *func_10743760(int idx);
};

int *C_10743760::func_10743760(int idx) {
    return Data + idx * 7;
}
