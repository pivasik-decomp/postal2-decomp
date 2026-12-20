/* 1 function from 0x1026F510 to 0x1026F51F, found by Ghidra. */
#include "common.h"

class C_1026F510 {
public:
    char *Data;
    char *func_1026F510(int idx);
};

char *C_1026F510::func_1026F510(int idx) {
    return Data + idx * 0x10;
}
