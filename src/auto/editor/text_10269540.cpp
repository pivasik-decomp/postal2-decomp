/* 1 function from 0x10269540 to 0x10269558, found by Ghidra. */
#include "common.h"

class C_10269540 {
public:
    int *Data;
    int *func_10269540(int idx);
};

int *C_10269540::func_10269540(int idx) {
    return Data + idx * 7;
}
