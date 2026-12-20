/* 1 function from 0x1024E080 to 0x1024E098, found by Ghidra. */
#include "common.h"

class C_1024E080 {
public:
    int *Data;
    int *func_1024E080(int idx);
};

int *C_1024E080::func_1024E080(int idx) {
    return Data + idx * 7;
}
