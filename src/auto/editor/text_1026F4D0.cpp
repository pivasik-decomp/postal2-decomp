/* 1 function from 0x1026F4D0 to 0x1026F4DF, found by Ghidra. */
#include "common.h"

class C_1026F4D0 {
public:
    char *Data;
    char *func_1026F4D0(int idx);
};

char *C_1026F4D0::func_1026F4D0(int idx) {
    return Data + idx * 0x10;
}
