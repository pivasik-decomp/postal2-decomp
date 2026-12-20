/* 1 function from 0x1026F4B0 to 0x1026F4BF, found by Ghidra. */
#include "common.h"

class C_1026F4B0 {
public:
    char *Data;
    char *func_1026F4B0(int idx);
};

char *C_1026F4B0::func_1026F4B0(int idx) {
    return Data + idx * 0x20;
}
